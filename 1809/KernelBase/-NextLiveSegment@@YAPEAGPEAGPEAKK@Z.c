/*
 * XREFs of ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18003438C
 * Callers:
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18000400C (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x18000428C (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180032A50 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180034EA0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180057C84 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x1800580E0 (-CanonSegments@@YAXPEAGKH@Z.c)
 * Callees:
 *     lstrlenW @ 0x180035300 (lstrlenW.c)
 */

unsigned __int16 *__fastcall NextLiveSegment(const WCHAR *lpString, unsigned int *a2, unsigned int a3)
{
  LPCWSTR v5; // rbx
  WCHAR v6; // ax
  int v7; // edi

  v5 = lpString;
  if ( lpString )
  {
    v6 = *lpString;
    do
    {
      v7 = 0;
      if ( v6 != 8 )
        goto LABEL_4;
      do
      {
        ++v5;
        ++v7;
      }
      while ( *v5 == 8 );
      if ( !v7 )
LABEL_4:
        v7 = 1;
      if ( v7 + *a2 >= a3 )
      {
        v5 = 0LL;
      }
      else
      {
        v5 += lstrlenW(v5) + 1;
        *a2 += v7;
      }
      if ( !v5 )
        break;
      v6 = *v5;
    }
    while ( *v5 == 8 );
  }
  return (unsigned __int16 *)v5;
}
