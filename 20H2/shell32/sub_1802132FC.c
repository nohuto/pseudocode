/*
 * XREFs of sub_1802132FC @ 0x1802132FC
 * Callers:
 *     sub_180212EE0 @ 0x180212EE0 (sub_180212EE0.c)
 * Callees:
 *     sub_1800B674C @ 0x1800B674C (sub_1800B674C.c)
 *     sub_18021313C @ 0x18021313C (sub_18021313C.c)
 *     sub_1802131F0 @ 0x1802131F0 (sub_1802131F0.c)
 */

__int64 __fastcall sub_1802132FC(BYTE *lpszStart, unsigned __int64 a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rax
  LPSTR v6; // r14
  unsigned __int64 v7; // rax
  LPSTR v8; // rbx
  BYTE *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( lpszStart && a2 - 1 <= 0x7FFF )
  {
    v4 = sub_1802131F0(lpszStart, &v10);
    if ( v4 < 0 )
      goto LABEL_25;
    if ( v10 >= &lpszStart[a2] )
      v4 = -2147024809;
    if ( v4 < 0 )
      goto LABEL_25;
    if ( *v10 )
    {
      *v10 = 0;
      v7 = -1LL;
      do
        ++v7;
      while ( lpszStart[v7] );
      if ( v7 < a2 )
      {
        if ( v7 )
        {
          v8 = CharPrevA((LPCSTR)lpszStart, (LPCSTR)&lpszStart[v7]);
          if ( *v8 == 92 && !(unsigned int)sub_18021313C(lpszStart) )
            *v8 = 0;
        }
      }
    }
    else
    {
      v5 = -1LL;
      do
        ++v5;
      while ( lpszStart[v5] );
      if ( v5 >= a2 )
      {
        v4 = -2147024809;
        goto LABEL_24;
      }
      v4 = 1;
      if ( !v5
        || (v6 = CharPrevA((LPCSTR)lpszStart, (LPCSTR)&lpszStart[v5]), *v6 != 92)
        || (unsigned int)sub_18021313C(lpszStart) )
      {
LABEL_24:
        if ( v4 >= 0 )
          return (unsigned int)v4;
LABEL_25:
        sub_1800B674C(lpszStart, a2, (__int64)&unk_180603A08);
        return (unsigned int)v4;
      }
      *v6 = 0;
    }
    v4 = 0;
    goto LABEL_24;
  }
  return 2147942487LL;
}
