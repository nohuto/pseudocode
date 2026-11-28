/*
 * XREFs of sub_1C0021634 @ 0x1C0021634
 * Callers:
 *     sub_1C0002FB8 @ 0x1C0002FB8 (sub_1C0002FB8.c)
 *     sub_1C0066440 @ 0x1C0066440 (sub_1C0066440.c)
 * Callees:
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

char __fastcall sub_1C0021634(__int64 a1, char a2)
{
  char v4; // bl
  unsigned __int8 v5; // r8
  unsigned __int8 v6; // cl
  unsigned __int8 v7; // r9
  char v8; // al
  char v9; // r8
  char v10; // cl
  char v11; // r9
  __m128 v13; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int8 v14[64]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int8 v15; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int8 v16; // [rsp+90h] [rbp+18h] BYREF

  sub_1C000FAC0(&v13, 0, 0x48uLL);
  v4 = 0;
  v5 = *(_BYTE *)(a1 + 43);
  v16 = 0;
  v6 = v5;
  v7 = v5;
  v8 = v5 >> 2;
  v9 = v5 & 2;
  v10 = v6 & 8;
  v11 = v7 & 1;
  if ( v11 != (v8 & 1) || (v9 != 0) != (v10 != 0) )
    return 0;
  if ( v11 )
  {
    if ( a2 == 1 )
      sub_1C0003840(a1);
    return 1;
  }
  else
  {
    if ( v9 )
    {
      if ( (*(_BYTE *)(a1 + 1400) & 0x20) != 0 )
      {
        sub_1C0003840(a1);
        v15 = *(_BYTE *)(a1 + 43) | 5;
        sub_1C000A2E0(a1, &v15, 9u, 1u);
        sub_1C000AB60(a1, &v16, 9u, 1u);
        if ( v16 == v15 )
        {
          *(_BYTE *)(a1 + 43) = v15;
          *(_OWORD *)v14 = 0LL;
          sub_1C000A2E0(a1, v14, 0x10u, 0x10u);
          return 1;
        }
      }
    }
    return v4;
  }
}
