/*
 * XREFs of ??R?$_Rng_from_urng@_KVrandom_device@std@@@std@@QEAA_K_K@Z @ 0x1801CF9B4
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1801CEDEC (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVrandom_device@std@@@Z @ 0x1802397E8 (--$GenerateUniformDistributionRandomIntInRange@_K@Os@Utils@Diagnostics@Microsoft@@SA_K_K0AEAVran.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::_Rng_from_urng<unsigned __int64,std::random_device>::operator()(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rbx
  unsigned int v9; // eax

  v3 = a2 - 1;
  do
  {
    v5 = 0LL;
    v6 = 0LL;
    if ( v3 )
    {
      v7 = *(_QWORD *)(a1 + 8);
      do
      {
        v8 = 2 * (v5 << ((unsigned __int8)v7 - 1));
        do
          v9 = std::_Random_device();
        while ( (unsigned __int64)v9 > *(_QWORD *)(a1 + 16) );
        v7 = *(_QWORD *)(a1 + 8);
        v5 = v9 | (unsigned __int64)v8;
        v6 = *(_QWORD *)(a1 + 16) | (2 * (v6 << ((unsigned __int8)v7 - 1)));
      }
      while ( v6 < v3 );
    }
  }
  while ( v5 / a2 >= v6 / a2 && v6 % a2 != v3 );
  return v5 % a2;
}
