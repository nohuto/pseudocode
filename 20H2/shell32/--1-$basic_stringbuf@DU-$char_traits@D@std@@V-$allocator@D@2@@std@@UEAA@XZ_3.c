/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_3 @ 0x180094118
 * Callers:
 *     sub_180093EF0 @ 0x180093EF0 (sub_180093EF0.c)
 *     unknown_libname_82 @ 0x18013D073 (unknown_libname_82.c)
 * Callees:
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805914D0;
  sub_180094414();
  return sub_180094398(a1);
}
