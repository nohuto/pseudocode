/*
 * XREFs of ??$IsPublisherValid@GPEBG@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800041A8
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180041770 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800742A0 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800D0C7C (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsPublisherValid<unsigned short,unsigned short const *>(_WORD *a1, _DWORD *a2)
{
  unsigned int v2; // eax

  if ( !a1 )
    return 0;
  *a2 = 0;
  v2 = 0;
  while ( *a1 )
  {
    if ( v2 >= 0x2000 )
      return 0;
    *a2 = ++v2;
    ++a1;
  }
  return v2 != 0;
}
