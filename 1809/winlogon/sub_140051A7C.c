/*
 * XREFs of sub_140051A7C @ 0x140051A7C
 * Callers:
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_1400503C8 @ 0x1400503C8 (sub_1400503C8.c)
 *     sub_140050460 @ 0x140050460 (sub_140050460.c)
 * Callees:
 *     sub_140001730 @ 0x140001730 (sub_140001730.c)
 *     sub_140005D18 @ 0x140005D18 (sub_140005D18.c)
 *     sub_140005E40 @ 0x140005E40 (sub_140005E40.c)
 *     sub_140050364 @ 0x140050364 (sub_140050364.c)
 */

BOOL __fastcall sub_140051A7C(_BYTE *a1)
{
  _QWORD v3[25]; // [rsp+20h] [rbp-C8h] BYREF

  sub_140001730((int)v3);
  sub_140005E40(a1, (__int64)v3);
  sub_140005D18(v3);
  return sub_140050364(v3);
}
