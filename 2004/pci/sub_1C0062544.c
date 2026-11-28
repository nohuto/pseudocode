/*
 * XREFs of sub_1C0062544 @ 0x1C0062544
 * Callers:
 *     sub_1C00626C8 @ 0x1C00626C8 (sub_1C00626C8.c)
 * Callees:
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C00607D0 @ 0x1C00607D0 (sub_1C00607D0.c)
 *     sub_1C00688D8 @ 0x1C00688D8 (sub_1C00688D8.c)
 *     sub_1C00695C8 @ 0x1C00695C8 (sub_1C00695C8.c)
 */

__int64 __fastcall sub_1C0062544(__int64 a1, _RTL_BITMAP *a2)
{
  unsigned __int16 v2; // bx
  __int64 v5; // rsi
  __int64 v7; // rcx
  __int16 v8; // ax
  int v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0;
  v2 = 256;
  v10 = 0LL;
  while ( v2 >= 0x100u && (v2 & 3) == 0 && v2 <= 0xFFCu )
  {
    v5 = *(_QWORD *)(a1 + 8);
    sub_1C000AB60(v5, (unsigned __int8 *)&v9, v2, 4u);
    switch ( (unsigned __int16)v9 )
    {
      case 1u:
        *(_WORD *)(a1 + 40) = v2;
        break;
      case 0xBu:
        sub_1C000AB60(v5, (unsigned __int8 *)&v10, v2, 8u);
        v8 = *(_WORD *)(v5 + 36);
        if ( (v8 == -32634 || v8 == 5140) && WORD2(v10) == 4660 )
        {
          if ( !*(_WORD *)(a1 + 44) )
            *(_WORD *)(a1 + 44) = v2;
          *(_QWORD *)(v5 + 1424) &= 0xFFFFFEFF7FBFFFFFuLL;
        }
        break;
      case 0x15u:
        sub_1C00695C8(v5, v2);
        break;
      case 0x1Eu:
        *(_WORD *)(a1 + 144) = v2;
        break;
      case 0x29u:
        v7 = *(_QWORD *)(a1 + 8);
        *(_WORD *)(a1 + 84) = v2;
        sub_1C00688D8(v7);
        break;
      case 0xFFFFu:
        if ( v2 == 256 )
          return 0LL;
        return 3221225628LL;
    }
    sub_1C00607D0(v5, v2, v9, 0, a2);
    v2 = HIWORD(v9) >> 4;
    if ( !(HIWORD(v9) >> 4) )
      return 0LL;
  }
  return 3221225628LL;
}
