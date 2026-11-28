/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_41 @ 0x1804C2C78
 * Callers:
 *     sub_1804C5689 @ 0x1804C5689 (sub_1804C5689.c)
 * Callees:
 *     sub_18039A9F0 @ 0x18039A9F0 (sub_18039A9F0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CD440;
  sub_18039A9F0(a1);
  return sub_18039A20C((__int64)a1);
}
