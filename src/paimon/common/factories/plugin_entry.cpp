/*
 * Licensed to the Apache Software Foundation (ASF) under one
 * or more contributor license agreements.  See the NOTICE file
 * distributed with this work for additional information
 * regarding copyright ownership.  The ASF licenses this file
 * to you under the Apache License, Version 2.0 (the
 * "License"); you may not use this file except in compliance
 * with the License.  You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include "paimon/factories/factory.h"

extern "C" {
extern const paimon::FactoryBuilder __start_paimon_builders[];
extern const paimon::FactoryBuilder __stop_paimon_builders[];

PAIMON_EXPORT const paimon::FactoryBuilder* paimon_factories_v1(size_t* size) {
    *size = __stop_paimon_builders - __start_paimon_builders;
    return __start_paimon_builders;
}
}
