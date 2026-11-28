/*
 * XREFs of sub_180213B28 @ 0x180213B28
 * Callers:
 *     sub_180217A00 @ 0x180217A00 (sub_180217A00.c)
 *     sub_180217C70 @ 0x180217C70 (sub_180217C70.c)
 *     SHIsFileAvailableOffline @ 0x18021C4C0 (SHIsFileAvailableOffline.c)
 *     sub_1802658B4 @ 0x1802658B4 (sub_1802658B4.c)
 *     sub_180265A0C @ 0x180265A0C (sub_180265A0C.c)
 *     sub_18043C388 @ 0x18043C388 (sub_18043C388.c)
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 *     sub_18052D8C0 @ 0x18052D8C0 (sub_18052D8C0.c)
 *     sub_18052DD9C @ 0x18052DD9C (sub_18052DD9C.c)
 *     sub_18052E718 @ 0x18052E718 (sub_18052E718.c)
 * Callees:
 *     sub_18020F004 @ 0x18020F004 (sub_18020F004.c)
 */

__int64 __fastcall sub_180213B28(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 && a1 )
    sub_18020F004((char *)a1);
  return v1;
}
