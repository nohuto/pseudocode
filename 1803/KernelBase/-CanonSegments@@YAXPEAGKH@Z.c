/*
 * XREFs of ?CanonSegments@@YAXPEAGKH@Z @ 0x180047298
 * Callers:
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180046EE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 * Callees:
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18000DAA0 (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180047350 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?LastLiveSegment@@YAPEAGPEAGKH@Z @ 0x1800AA814 (-LastLiveSegment@@YAPEAGPEAGKH@Z.c)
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
LABEL_13:
        LiveSegment = LastLiveSegment(lpString, v11, a3);
        continue;
      }
      if ( i[1] == 46 && !i[2] )
      {
        if ( !LiveSegment )
        {
LABEL_9:
          v7 = 1;
          if ( v8 )
            goto LABEL_6;
          goto LABEL_5;
        }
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
      goto LABEL_13;
LABEL_4:
    if ( !LiveSegment )
      goto LABEL_9;
LABEL_5:
    v7 = 0;
LABEL_6:
    LiveSegment = i;
    v8 = 0;
  }
}
