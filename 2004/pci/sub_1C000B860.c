/*
 * XREFs of sub_1C000B860 @ 0x1C000B860
 * Callers:
 *     sub_1C0002FB8 @ 0x1C0002FB8 (sub_1C0002FB8.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0062A40 @ 0x1C0062A40 (sub_1C0062A40.c)
 *     sub_1C00682D0 @ 0x1C00682D0 (sub_1C00682D0.c)
 * Callees:
 *     sub_1C000447C @ 0x1C000447C (sub_1C000447C.c)
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000B21C @ 0x1C000B21C (sub_1C000B21C.c)
 *     sub_1C000B3D8 @ 0x1C000B3D8 (sub_1C000B3D8.c)
 *     sub_1C000D790 @ 0x1C000D790 (sub_1C000D790.c)
 *     sub_1C000ED4C @ 0x1C000ED4C (sub_1C000ED4C.c)
 */

__int64 __fastcall sub_1C000B860(__int64 a1)
{
  int v2; // edi
  int v4; // [rsp+28h] [rbp-18h]
  int v5; // [rsp+30h] [rbp-10h]
  int v6; // [rsp+38h] [rbp-8h]
  __int16 v7; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int16 v8; // [rsp+78h] [rbp+38h] BYREF
  __int16 v9; // [rsp+80h] [rbp+40h] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( *(_BYTE *)(a1 + 49) )
  {
    sub_1C000AB60(a1, (unsigned __int8 *)&v9, 4u, 2u);
    v9 |= 0x400u;
    sub_1C000A2E0(a1, (unsigned __int8 *)&v9, 4u, 2u);
  }
  if ( *(_BYTE *)(a1 + 57) )
    sub_1C000ED4C(a1);
  if ( *(_BYTE *)(a1 + 56) )
    sub_1C000B3D8(a1);
  switch ( *(_DWORD *)(a1 + 904) )
  {
    case 1:
      sub_1C000AB60(a1, (unsigned __int8 *)&v7, 4u, 2u);
      v7 &= ~0x400u;
      sub_1C000A2E0(a1, (unsigned __int8 *)&v7, 4u, 2u);
      v2 = 0;
      goto LABEL_10;
    case 2:
      v2 = sub_1C000B21C(a1, a1 + 904);
LABEL_10:
      if ( v2 < 0 && off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
      {
        v6 = v2;
        v5 = (*(_DWORD *)(a1 + 32) >> 5) & 7;
        v4 = *(_DWORD *)(a1 + 32) & 0x1F;
        sub_1C000447C(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), 2u, 6u, 0xAu, (__int64)&unk_1C002C868, v4, v5, v6);
      }
      return (unsigned int)v2;
    case 3:
      sub_1C000AB60(a1, (unsigned __int8 *)&v8, 4u, 2u);
      v7 = v8 | 2;
      if ( v8 != (v8 | 2) )
        sub_1C000A2E0(a1, (unsigned __int8 *)&v7, 4u, 2u);
      v2 = sub_1C000D790(a1, a1 + 904);
      if ( v8 != v7 )
        sub_1C000A2E0(a1, (unsigned __int8 *)&v8, 4u, 2u);
      goto LABEL_10;
  }
  if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 && (*(_BYTE *)(a1 + 43) & 5) != 5 )
  {
    sub_1C000AB60(a1, (unsigned __int8 *)&v7, 4u, 2u);
    v7 &= ~0x400u;
    sub_1C000A2E0(a1, (unsigned __int8 *)&v7, 4u, 2u);
  }
  return 0;
}
