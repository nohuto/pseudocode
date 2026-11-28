/*
 * XREFs of ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18003920C
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180028CB0 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 * Callees:
 *     ?FirstLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800236BC (-FirstLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180039800 (-GetEscapeStringSize@@YAHPEBGKPEAK@Z.c)
 *     lstrlenW @ 0x180039F70 (lstrlenW.c)
 */

__int64 __fastcall EscapeSegmentsGetNeededSize(unsigned __int16 *a1, unsigned int a2, unsigned int a3)
{
  int v5; // r14d
  int v6; // esi
  unsigned __int16 *v7; // rdi
  unsigned int v8; // ebp
  int EscapeStringSize; // eax
  WCHAR v10; // cx
  const WCHAR *v11; // rbx
  int v12; // eax
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  v5 = 0;
  v6 = 0;
  v7 = FirstLiveSegment(a1, &v14, a2);
  if ( v7 )
  {
    v8 = v14;
    do
    {
      if ( *v7 == 8 )
        break;
      EscapeStringSize = GetEscapeStringSize(v7, a3, &v14);
      v10 = *v7;
      v11 = v7;
      if ( EscapeStringSize )
        v6 = 1;
      v5 += v14;
      do
      {
        v12 = 0;
        if ( v10 != 8 )
          goto LABEL_8;
        do
        {
          ++v11;
          ++v12;
        }
        while ( *v11 == 8 );
        if ( !v12 )
LABEL_8:
          v12 = 1;
        if ( v12 + v8 >= a2 )
        {
          v11 = 0LL;
        }
        else
        {
          v8 += v12;
          v11 += lstrlenW(v11) + 1;
        }
        if ( !v11 )
          break;
        v10 = *v11;
      }
      while ( *v11 == 8 );
      v7 = (unsigned __int16 *)v11;
    }
    while ( v11 );
  }
  return v5 & (unsigned int)-(v6 != 0);
}
