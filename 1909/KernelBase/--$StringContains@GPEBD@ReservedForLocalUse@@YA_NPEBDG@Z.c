/*
 * XREFs of ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x180022ECC
 * Callers:
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001F84C (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800E2350 (--$IsPublisherIdValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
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
