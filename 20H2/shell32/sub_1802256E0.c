/*
 * XREFs of sub_1802256E0 @ 0x1802256E0
 * Callers:
 *     sub_1802265A0 @ 0x1802265A0 (sub_1802265A0.c)
 *     sub_18027F010 @ 0x18027F010 (sub_18027F010.c)
 *     sub_180294E10 @ 0x180294E10 (sub_180294E10.c)
 *     sub_18029E0D0 @ 0x18029E0D0 (sub_18029E0D0.c)
 *     sub_18029E1B0 @ 0x18029E1B0 (sub_18029E1B0.c)
 *     sub_1803A6510 @ 0x1803A6510 (sub_1803A6510.c)
 *     sub_1803DEEF0 @ 0x1803DEEF0 (sub_1803DEEF0.c)
 *     sub_1803DEFC0 @ 0x1803DEFC0 (sub_1803DEFC0.c)
 *     sub_1803DF0A0 @ 0x1803DF0A0 (sub_1803DF0A0.c)
 *     sub_1803DF170 @ 0x1803DF170 (sub_1803DF170.c)
 *     sub_18049DD90 @ 0x18049DD90 (sub_18049DD90.c)
 *     sub_18055C4B0 @ 0x18055C4B0 (sub_18055C4B0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180224D8C @ 0x180224D8C (sub_180224D8C.c)
 */

__int64 __fastcall sub_1802256E0(__int64 a1)
{
  LPVOID v2; // rax
  __int64 v3; // rdx

  v2 = sub_1801119B0(0x20uLL);
  v3 = 0LL;
  if ( v2 )
    return sub_180224D8C((__int64)v2, a1);
  return v3;
}
