/*
 * XREFs of ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x1800428F0
 * Callers:
 *     ??$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x180040990 (--$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ??$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x1800409FC (--$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ?ParseApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x180040A6C (-ParseApplicationUserModelId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z.c)
 *     ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180074240 (--$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x1800D06D8 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::StringContains<unsigned short,char const *>(char *a1, unsigned __int16 a2)
{
  char v2; // al

  v2 = *a1;
  if ( !*a1 )
    return 0;
  while ( a2 != v2 )
  {
    v2 = *++a1;
    if ( !*a1 )
      return 0;
  }
  return 1;
}
