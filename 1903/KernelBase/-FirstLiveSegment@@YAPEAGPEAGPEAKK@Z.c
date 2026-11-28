/*
 * XREFs of ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800236BC
 * Callers:
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x180023550 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180028CB0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180037928 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18003920C (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180023628 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

unsigned __int16 *__fastcall FirstLiveSegment(unsigned __int16 *a1, unsigned int *a2, unsigned int a3)
{
  *a2 = 0;
  if ( !a1 || !a3 )
    return 0LL;
  if ( *a1 == 8 )
    return NextLiveSegment(a1, a2, a3);
  return a1;
}
