/*
 * XREFs of ?CanonSegments@@YAXPEAGKH@Z @ 0x18004C764
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18004AF84 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x180002D10 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180026100 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18004C83C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 */

void __fastcall CanonSegments(unsigned __int16 *lpString, unsigned int a2, int a3)
{
  unsigned __int16 *LiveSegment; // rdi
  int v7; // esi
  int v8; // ebp
  unsigned __int16 *i; // rbx
  WCHAR v10; // ax
  unsigned int v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  LiveSegment = 0LL;
  v7 = 1;
  v8 = 1;
  for ( i = FirstLiveSegment(lpString, &v11, a2); i; i = NextLiveSegment(i, &v11, a2) )
  {
    v10 = *i;
    if ( *i == 46 )
    {
      if ( !i[1] )
      {
        *i = 8;
LABEL_12:
        LiveSegment = LastLiveSegment(lpString, v11, a3);
        continue;
      }
      if ( i[1] == 46 && !i[2] )
      {
        if ( !LiveSegment )
          goto LABEL_5;
        if ( *LiveSegment != 46 || LiveSegment[1] != 46 || LiveSegment[2] )
        {
          if ( v7 && a3 )
            goto LABEL_4;
          *LiveSegment = 8;
          v10 = 8;
          LiveSegment = 0LL;
          *i = 8;
        }
      }
    }
    if ( v10 == 8 )
      goto LABEL_12;
LABEL_4:
    if ( LiveSegment )
      goto LABEL_9;
LABEL_5:
    v7 = 1;
    if ( !v8 )
LABEL_9:
      v7 = 0;
    LiveSegment = i;
    v8 = 0;
  }
}
