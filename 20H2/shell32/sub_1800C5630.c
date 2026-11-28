/*
 * XREFs of sub_1800C5630 @ 0x1800C5630
 * Callers:
 *     sub_1800F7E64 @ 0x1800F7E64 (sub_1800F7E64.c)
 *     sub_1801034FC @ 0x1801034FC (sub_1801034FC.c)
 *     sub_180133F00 @ 0x180133F00 (sub_180133F00.c)
 *     sub_180133F10 @ 0x180133F10 (sub_180133F10.c)
 *     sub_180133F20 @ 0x180133F20 (sub_180133F20.c)
 *     sub_18038B034 @ 0x18038B034 (sub_18038B034.c)
 *     sub_18038B8F0 @ 0x18038B8F0 (sub_18038B8F0.c)
 *     sub_18038C678 @ 0x18038C678 (sub_18038C678.c)
 *     sub_18038C79C @ 0x18038C79C (sub_18038C79C.c)
 * Callees:
 *     sub_1801034FC @ 0x1801034FC (sub_1801034FC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800C5630(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 8);
  if ( !v2 && lpMem )
  {
    sub_1801034FC();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
