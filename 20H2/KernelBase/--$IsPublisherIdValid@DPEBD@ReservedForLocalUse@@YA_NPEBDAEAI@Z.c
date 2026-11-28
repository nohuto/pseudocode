/*
 * XREFs of ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x18010F4AC
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010F9D0 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18010FAE0 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsPublisherIdValid<char,char const *>(_BYTE *a1, unsigned int *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  const char *v4; // r9
  char v5; // al

  v2 = 0;
  if ( !a1 )
    return 0;
  *a2 = 0;
  if ( *a1 )
  {
    v3 = 0;
    while ( v3 < 0xD )
    {
      v4 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
      v5 = 49;
      while ( *a1 != v5 )
      {
        v5 = *++v4;
        if ( !*v4 )
          return 0;
      }
      ++a1;
      v3 = *a2 + 1;
      *a2 = v3;
      if ( !*a1 )
      {
        v2 = v3;
        return v2 == 13;
      }
    }
    return 0;
  }
  return v2 == 13;
}
