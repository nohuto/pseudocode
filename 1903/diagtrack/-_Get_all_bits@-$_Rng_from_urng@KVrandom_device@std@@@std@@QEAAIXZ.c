/*
 * XREFs of ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x18004CA70
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180046BD8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x1801A0FD8 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  unsigned __int64 i; // rsi
  int v5; // ebx
  unsigned int v6; // eax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  for ( i = 0LL; i < 0x20; i += v1 )
  {
    v5 = 2 * (v2 << (v1 - 1));
    do
      v6 = std::_Random_device();
    while ( v6 > *(_DWORD *)(a1 + 16) );
    v2 = v6 | v5;
    v1 = *(_QWORD *)(a1 + 8);
  }
  return v2;
}
