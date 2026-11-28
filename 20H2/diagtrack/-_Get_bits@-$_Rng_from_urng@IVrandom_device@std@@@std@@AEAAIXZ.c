/*
 * XREFs of ?_Get_bits@?$_Rng_from_urng@IVrandom_device@std@@@std@@AEAAIXZ @ 0x1800CC1D8
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x1800CC0F8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800CC140 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     ??$_Eval@Vrandom_device@std@@@?$uniform_int@H@std@@AEBAHAEAVrandom_device@1@HH@Z @ 0x18016C9B0 (--$_Eval@Vrandom_device@std@@@-$uniform_int@H@std@@AEBAHAEAVrandom_device@1@HH@Z.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1801E7728 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x18021E030 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall std::_Rng_from_urng<unsigned int,std::random_device>::_Get_bits(__int64 a1)
{
  unsigned int result; // eax

  do
    result = std::_Random_device();
  while ( result > *(_DWORD *)(a1 + 16) );
  return result;
}
