/*
 * XREFs of ?_Get_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x180234B78
 * Callers:
 *     ?_Get_all_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ @ 0x180143500 (-_Get_all_bits@-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ.c)
 *     ??R?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x180143558 (--R-$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x18027D244 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_bits(__int64 a1)
{
  __int64 result; // rax

  do
    result = std::_Random_device();
  while ( (unsigned __int64)(unsigned int)result > *(_QWORD *)(a1 + 16) );
  return result;
}
