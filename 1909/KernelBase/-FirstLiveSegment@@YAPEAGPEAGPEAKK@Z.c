/*
 * XREFs of ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800236AC
 * Callers:
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x180023540 (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180028E90 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z @ 0x180037B08 (-BuildPath@@YAJPEAU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x1800393EC (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 * Callees:
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180023618 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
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
