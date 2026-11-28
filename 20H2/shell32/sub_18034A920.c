/*
 * XREFs of sub_18034A920 @ 0x18034A920
 * Callers:
 *     sub_180347360 @ 0x180347360 (sub_180347360.c)
 *     sub_180347900 @ 0x180347900 (sub_180347900.c)
 *     sub_18034AD10 @ 0x18034AD10 (sub_18034AD10.c)
 *     sub_18034E670 @ 0x18034E670 (sub_18034E670.c)
 * Callees:
 *     sub_180346754 @ 0x180346754 (sub_180346754.c)
 */

__int64 __fastcall sub_18034A920(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180346754((void **)a1);
  return v1;
}
