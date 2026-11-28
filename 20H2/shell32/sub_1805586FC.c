/*
 * XREFs of sub_1805586FC @ 0x1805586FC
 * Callers:
 *     sub_1803EDD8C @ 0x1803EDD8C (sub_1803EDD8C.c)
 *     sub_18046B420 @ 0x18046B420 (sub_18046B420.c)
 *     sub_18046D7C4 @ 0x18046D7C4 (sub_18046D7C4.c)
 *     sub_18046E67C @ 0x18046E67C (sub_18046E67C.c)
 * Callees:
 *     sub_180558720 @ 0x180558720 (sub_180558720.c)
 */

__int64 sub_1805586FC(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  return sub_180558720(a1, a2, a3, (__int64 *)va);
}
