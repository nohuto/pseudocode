/*
 * XREFs of sub_1801FA068 @ 0x1801FA068
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 * Callees:
 *     sub_18021A984 @ 0x18021A984 (sub_18021A984.c)
 */

__int64 __fastcall sub_1801FA068(__int64 a1)
{
  return (unsigned int)sub_18021A984(*(_QWORD *)(a1 + 552)) != 0 ? 4 : 0;
}
