/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_11 @ 0x1801E3968
 * Callers:
 *     sub_1801FC834 @ 0x1801FC834 (sub_1801FC834.c)
 *     unknown_libname_673 @ 0x1801FCCD0 (unknown_libname_673.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B29F0;
  sub_180048440(a1);
  return sub_1801E35A0((__int64)a1);
}
