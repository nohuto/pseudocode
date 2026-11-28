/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_32 @ 0x1804004B8
 * Callers:
 *     sub_1804010F0 @ 0x1804010F0 (sub_1804010F0.c)
 * Callees:
 *     sub_18040098C @ 0x18040098C (sub_18040098C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C5238;
  sub_18040098C();
  return sub_1804002BC((__int64)a1);
}
