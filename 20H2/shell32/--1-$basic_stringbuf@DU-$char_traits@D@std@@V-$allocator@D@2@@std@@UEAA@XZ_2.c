/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_2 @ 0x18009244C
 * Callers:
 *     sub_18008059C @ 0x18008059C (sub_18008059C.c)
 *     unknown_libname_73 @ 0x18013CA14 (unknown_libname_73.c)
 * Callees:
 *     sub_1800924F4 @ 0x1800924F4 (sub_1800924F4.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_180591460;
  sub_1800924F4();
  return sub_180092478(a1);
}
