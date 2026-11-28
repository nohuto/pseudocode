/*
 * XREFs of sub_1804C2AA8 @ 0x1804C2AA8
 * Callers:
 *     sub_1804CA447 @ 0x1804CA447 (sub_1804CA447.c)
 * Callees:
 *     sub_1800C5EA4 @ 0x1800C5EA4 (sub_1800C5EA4.c)
 */

void __fastcall sub_1804C2AA8(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    sub_1800C5EA4(*(_QWORD **)a1);
  }
}
