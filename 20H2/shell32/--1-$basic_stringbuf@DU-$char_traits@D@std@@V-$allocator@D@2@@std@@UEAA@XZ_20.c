/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_20 @ 0x18028D4C8
 * Callers:
 *     sub_18028DAD0 @ 0x18028DAD0 (sub_18028DAD0.c)
 *     sub_18028DCF1 @ 0x18028DCF1 (sub_18028DCF1.c)
 * Callees:
 *     sub_1801C61FC @ 0x1801C61FC (sub_1801C61FC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B6328;
  sub_1801C61FC(a1);
  return sub_1801C6084((__int64)a1);
}
