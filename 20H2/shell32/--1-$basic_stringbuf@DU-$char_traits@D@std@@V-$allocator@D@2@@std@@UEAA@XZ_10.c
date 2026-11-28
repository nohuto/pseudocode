/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_10 @ 0x1801E3928
 * Callers:
 *     unknown_libname_139 @ 0x1801F8A2F (unknown_libname_139.c)
 * Callees:
 *     sub_1800924F4 @ 0x1800924F4 (sub_1800924F4.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B29D8;
  sub_1800924F4(a1);
  return sub_180092478((__int64)a1);
}
