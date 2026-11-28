/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_9 @ 0x1801E383C
 * Callers:
 *     sub_1801E4803 @ 0x1801E4803 (sub_1801E4803.c)
 * Callees:
 *     sub_18010F828 @ 0x18010F828 (sub_18010F828.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B2A70;
  sub_18010F828((__int64)a1);
  return sub_18010F7AC((__int64)a1);
}
