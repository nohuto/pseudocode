/*
 * XREFs of ?_Get_all_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_KXZ @ 0x1801D8174
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1801D5474 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x18025E3C4 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_all_bits(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rbx
  unsigned int v6; // eax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0LL;
  for ( i = 0LL; i < 0x40; i += v1 )
  {
    v5 = 2 * (v2 << ((unsigned __int8)v1 - 1));
    do
      v6 = std::_Random_device();
    while ( (unsigned __int64)v6 > *(_QWORD *)(a1 + 16) );
    v2 = v6 | (unsigned __int64)v5;
    v1 = *(_QWORD *)(a1 + 8);
  }
  return v2;
}
