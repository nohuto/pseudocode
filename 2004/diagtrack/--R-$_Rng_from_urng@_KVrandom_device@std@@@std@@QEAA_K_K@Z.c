/*
 * XREFs of ??R?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x180143558
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x18014349C (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x18027D244 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     ?_Get_bits@?$_Rng_from_urng@_KVrandom_device@std@@@std@@AEAA_KXZ @ 0x180234B78 (-_Get_bits@-$_Rng_from_urng@_KVrandom_device@std@@@std@@AEAA_KXZ.c)
 */

unsigned __int64 __fastcall std::_Rng_from_urng<unsigned __int64,std::random_device>::operator()(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 v7; // rcx

  v3 = a2 - 1;
  do
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( v3 )
    {
      LOBYTE(v7) = *(_QWORD *)(a1 + 8) - 1;
      do
      {
        v5 = std::_Rng_from_urng<unsigned __int64,std::random_device>::_Get_bits(a1) | (2 * (v5 << v7));
        v7 = *(_QWORD *)(a1 + 8) - 1LL;
        v6 = *(_QWORD *)(a1 + 16) | (2 * (v6 << v7));
      }
      while ( v6 < v3 );
    }
  }
  while ( v5 / a2 >= v6 / a2 && v6 % a2 != v3 );
  return v5 % a2;
}
