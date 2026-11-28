/*
 * XREFs of ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800699D8
 * Callers:
 *     ?ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006CA08 (-ConfigureNormalTimer@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z @ 0x1800817B4 (-CalculateRandomizedBackoff@BackoffConfig@Diagnostics@Microsoft@@AEBAKKK@Z.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18010F28C (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18019A664 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 *     ?DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@0AEAVITriggerInst@23@@Z @ 0x1801C9E60 (-DoFieldAggregationKeepRandom@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAUAggregateField@23@.c)
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1801CAD0C (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x18005FF80 (--R-$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x18006E980 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
        int a1,
        int a2)
{
  int v2; // edx
  int all_bits; // eax
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v6[1] = 32LL;
  v6[0] = &v8;
  v2 = a2 - a1;
  v7 = -1;
  if ( v2 == -1 )
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(v6);
  else
    all_bits = std::_Rng_from_urng<unsigned int,std::random_device>::operator()((__int64)v6, v2 + 1);
  return (unsigned int)(a1 + all_bits);
}
