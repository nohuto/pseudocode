/*
 * XREFs of sub_1801E3740 @ 0x1801E3740
 * Callers:
 *     sub_18013E760 @ 0x18013E760 (sub_18013E760.c)
 *     sub_1801E480F @ 0x1801E480F (sub_1801E480F.c)
 * Callees:
 *     sub_18010F8DC @ 0x18010F8DC (sub_18010F8DC.c)
 */

int __fastcall sub_1801E3740(__int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return sub_18010F8DC(*(_QWORD *)a1);
  }
  return result;
}
