/*
 * XREFs of sub_1801E3868 @ 0x1801E3868
 * Callers:
 *     sub_18013DE1B @ 0x18013DE1B (sub_18013DE1B.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

__int64 __fastcall sub_1801E3868(__int64 *a1)
{
  sub_1800444F8(a1);
  return sub_180071A98(a1 + 1);
}
