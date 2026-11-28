/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_40 @ 0x1804B7F98
 * Callers:
 *     sub_1804B81F0 @ 0x1804B81F0 (sub_1804B81F0.c)
 *     sub_1804B8344 @ 0x1804B8344 (sub_1804B8344.c)
 * Callees:
 *     sub_18039A9F0 @ 0x18039A9F0 (sub_18039A9F0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CCD28;
  sub_18039A9F0(a1);
  return sub_18039A20C((__int64)a1);
}
