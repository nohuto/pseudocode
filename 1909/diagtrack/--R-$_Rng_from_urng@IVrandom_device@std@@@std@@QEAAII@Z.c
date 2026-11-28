/*
 * XREFs of ??R?$_Rng_from_urng@IVrandom_device@std@@@std@@QEAAII@Z @ 0x18005420C
 * Callers:
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180050E40 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180057B8C (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x180110CD8 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x1801A0B88 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Rng_from_urng<unsigned int,std::random_device>::operator()(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebp
  unsigned int v5; // ebx
  unsigned int v6; // edi
  __int64 v7; // rdx
  int v8; // ebx
  unsigned int v9; // eax

  v3 = a2 - 1;
  do
  {
    v5 = 0;
    v6 = 0;
    if ( v3 )
    {
      v7 = *(_QWORD *)(a1 + 8);
      do
      {
        v8 = 2 * (v5 << (v7 - 1));
        do
          v9 = std::_Random_device();
        while ( v9 > *(_DWORD *)(a1 + 16) );
        v7 = *(_QWORD *)(a1 + 8);
        v5 = v9 | v8;
        v6 = *(_DWORD *)(a1 + 16) | (2 * (v6 << (v7 - 1)));
      }
      while ( v6 < v3 );
    }
  }
  while ( v5 / a2 >= v6 / a2 && v6 % a2 != v3 );
  return v5 % a2;
}
