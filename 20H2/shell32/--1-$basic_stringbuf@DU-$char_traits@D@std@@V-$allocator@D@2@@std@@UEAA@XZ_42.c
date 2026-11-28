/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_42 @ 0x1804C2CA4
 * Callers:
 *     sub_1804C9E84 @ 0x1804C9E84 (sub_1804C9E84.c)
 *     sub_1804CA423 @ 0x1804CA423 (sub_1804CA423.c)
 * Callees:
 *     sub_18039A9F0 @ 0x18039A9F0 (sub_18039A9F0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CD458;
  sub_18039A9F0(a1);
  return sub_18039A20C((__int64)a1);
}
