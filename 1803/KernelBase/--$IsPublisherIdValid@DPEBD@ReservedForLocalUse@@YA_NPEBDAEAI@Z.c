/*
 * XREFs of ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1800CFFD4
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800D03F4 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x1800D04FC (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsPublisherIdValid<char,char const *>(_BYTE *a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // eax
  const char *v5; // r9
  char v6; // al

  v2 = 0;
  if ( !a1 )
    return 0;
  *a2 = 0;
  if ( *a1 )
  {
    v4 = 0;
    while ( v4 < 0xD )
    {
      v5 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v6 = 49;
      while ( *a1 != v6 )
      {
        v6 = *++v5;
        if ( !*v5 )
          return 0;
      }
      ++a1;
      v4 = *a2 + 1;
      *a2 = v4;
      if ( !*a1 )
      {
        v2 = v4;
        return v2 == 13;
      }
    }
    return 0;
  }
  return v2 == 13;
}
