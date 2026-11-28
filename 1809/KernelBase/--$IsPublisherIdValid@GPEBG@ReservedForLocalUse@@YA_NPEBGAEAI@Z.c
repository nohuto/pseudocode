/*
 * XREFs of ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180020B00
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180020590 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E3764 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsPublisherIdValid<unsigned short,unsigned short const *>(
        _WORD *a1,
        unsigned int *a2)
{
  _WORD *v3; // r9
  unsigned int v4; // eax
  const char *v5; // rdx
  char v6; // al

  v3 = a1;
  if ( a1 )
  {
    v4 = 0;
    *a2 = 0;
    if ( *a1 )
    {
      while ( v4 < 0xD )
      {
        v5 = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ";
        v6 = 49;
        while ( (unsigned __int16)*v3 != v6 )
        {
          v6 = *++v5;
          if ( !v6 )
            return 0;
        }
        ++v3;
        v4 = *a2 + 1;
        *a2 = v4;
        if ( !*v3 )
          return v4 == 13;
      }
    }
  }
  return 0;
}
