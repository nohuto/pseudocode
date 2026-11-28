/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_26 @ 0x18039A2A0
 * Callers:
 *     sub_18039AC54 @ 0x18039AC54 (sub_18039AC54.c)
 *     sub_18039AE98 @ 0x18039AE98 (sub_18039AE98.c)
 * Callees:
 *     sub_18039A9F0 @ 0x18039A9F0 (sub_18039A9F0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805BF008;
  sub_18039A9F0();
  return sub_18039A20C((__int64)a1);
}
