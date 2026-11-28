/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_28 @ 0x1803AFC34
 * Callers:
 *     sub_1803B0FA2 @ 0x1803B0FA2 (sub_1803B0FA2.c)
 * Callees:
 *     sub_1801C61FC @ 0x1801C61FC (sub_1801C61FC.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C0008;
  sub_1801C61FC(a1);
  return sub_1801C6084((__int64)a1);
}
