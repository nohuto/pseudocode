/*
 * XREFs of sub_1C00035FC @ 0x1C00035FC
 * Callers:
 *     sub_1C00019B0 @ 0x1C00019B0 (sub_1C00019B0.c)
 *     sub_1C0003FE0 @ 0x1C0003FE0 (sub_1C0003FE0.c)
 *     sub_1C003E180 @ 0x1C003E180 (sub_1C003E180.c)
 *     sub_1C0061230 @ 0x1C0061230 (sub_1C0061230.c)
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 *     sub_1C000AB60 @ 0x1C000AB60 (sub_1C000AB60.c)
 *     sub_1C000B3D8 @ 0x1C000B3D8 (sub_1C000B3D8.c)
 *     sub_1C000ED4C @ 0x1C000ED4C (sub_1C000ED4C.c)
 */

__int64 __fastcall sub_1C00035FC(_BYTE *a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1[49] )
  {
    sub_1C000AB60(a1, &v3, 4LL, 2LL);
    v3 |= 0x400u;
    result = sub_1C000A2E0(a1, &v3, 4LL, 2LL);
  }
  if ( a1[57] )
    result = sub_1C000ED4C(a1);
  if ( a1[56] )
    return sub_1C000B3D8(a1);
  return result;
}
