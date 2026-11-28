/*
 * XREFs of sub_1800B9DC0 @ 0x1800B9DC0
 * Callers:
 *     sub_18007888C @ 0x18007888C (sub_18007888C.c)
 *     sub_180085E94 @ 0x180085E94 (sub_180085E94.c)
 *     sub_180230BB0 @ 0x180230BB0 (sub_180230BB0.c)
 *     SHOpenPropSheetW @ 0x1802B88B0 (SHOpenPropSheetW.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800B9E24 @ 0x1800B9E24 (sub_1800B9E24.c)
 */

__int64 __fastcall sub_1800B9DC0(__int64 a1, int a2, const void *a3)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !(unsigned int)sub_1800B9E24(a1, a3) )
    LOBYTE(v6) = (unsigned int)sub_1800A25B0(a1, a2, a3) != -1;
  return v6;
}
