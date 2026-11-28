/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_16 @ 0x180259808
 * Callers:
 *     sub_1802598FC @ 0x1802598FC (sub_1802598FC.c)
 *     SHAppBarMessage @ 0x18025A250 (SHAppBarMessage.c)
 * Callees:
 *     sub_1800B5128 @ 0x1800B5128 (sub_1800B5128.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805A6F18;
  sub_1800B5128(a1);
  return sub_1800B50AC((__int64)a1);
}
