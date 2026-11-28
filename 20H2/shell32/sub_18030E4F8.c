/*
 * XREFs of sub_18030E4F8 @ 0x18030E4F8
 * Callers:
 *     sub_180317BE4 @ 0x180317BE4 (sub_180317BE4.c)
 * Callees:
 *     sub_180470DA4 @ 0x180470DA4 (sub_180470DA4.c)
 *     sub_180470E54 @ 0x180470E54 (sub_180470E54.c)
 */

void __fastcall sub_18030E4F8(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 2083) )
  {
    sub_180470E54(*(_QWORD *)(a1 + 2088));
    sub_180470DA4(*(_QWORD *)(a1 + 2112));
    *(_BYTE *)(a1 + 2083) = 0;
  }
}
