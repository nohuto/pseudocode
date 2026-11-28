/*
 * XREFs of ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800E2B70
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800E32BC (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x180022EDC (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 */

bool __fastcall ReservedForLocalUse::IsPublisherIdValid<unsigned short,unsigned short const *>(
        unsigned __int16 *a1,
        unsigned int *a2)
{
  unsigned int v2; // r9d
  unsigned __int16 *v4; // r10
  unsigned int v5; // r11d
  __int16 v6; // r9
  __int64 v7; // r10
  int v8; // r11d

  v2 = 0;
  v4 = a1;
  if ( a1 )
  {
    *a2 = 0;
    if ( !*a1 )
      return v2 == 13;
    v5 = 0;
    while ( v5 < 0xD
         && ReservedForLocalUse::StringContains<unsigned short,char const *>(
              "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ",
              *v4) )
    {
      v5 = v8 + 1;
      v4 = (unsigned __int16 *)(v7 + 2);
      *a2 = v5;
      if ( *v4 == v6 )
      {
        v2 = v5;
        return v2 == 13;
      }
    }
  }
  return 0;
}
