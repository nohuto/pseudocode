/*
 * XREFs of ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x18010F568
 * Callers:
 *     VerifyPackagePublisherA @ 0x18010D120 (VerifyPackagePublisherA.c)
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010F9D0 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010FAE0 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::IsPublisherValid<char,char const *>(_BYTE *a1, unsigned int *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d

  v2 = 0;
  if ( a1 )
  {
    *a2 = 0;
    if ( *a1 )
    {
      v3 = 0;
      while ( v3 < 0x2000 )
      {
        ++v3;
        ++a1;
        *a2 = v3;
        if ( !*a1 )
        {
          v2 = v3;
          goto LABEL_7;
        }
      }
    }
    else
    {
LABEL_7:
      LOBYTE(v2) = v2 >= 3;
    }
  }
  return v2;
}
