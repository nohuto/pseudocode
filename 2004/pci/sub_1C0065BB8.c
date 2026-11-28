/*
 * XREFs of sub_1C0065BB8 @ 0x1C0065BB8
 * Callers:
 *     sub_1C0064B1C @ 0x1C0064B1C (sub_1C0064B1C.c)
 * Callees:
 *     sub_1C001F354 @ 0x1C001F354 (sub_1C001F354.c)
 *     sub_1C001F3FC @ 0x1C001F3FC (sub_1C001F3FC.c)
 *     sub_1C0065A58 @ 0x1C0065A58 (sub_1C0065A58.c)
 *     sub_1C0065D2C @ 0x1C0065D2C (sub_1C0065D2C.c)
 */

__int64 __fastcall sub_1C0065BB8(_QWORD *a1, _QWORD *a2)
{
  int v4; // esi
  __int64 *v5; // rdi
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  a2[1] = a2;
  *a2 = a2;
  sub_1C001F354(a1, &v7);
  while ( 1 )
  {
    v5 = (__int64 *)v7;
    if ( !v7 )
      return 0LL;
    v4 = sub_1C0065A58(a2, *(_QWORD *)(v7 + 24));
    if ( v4 < 0 )
      break;
    sub_1C001F3FC((__int64)a1, v5, &v7, 0);
  }
  sub_1C0065D2C(a2);
  return (unsigned int)v4;
}
