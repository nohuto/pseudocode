/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_24 @ 0x180325C54
 * Callers:
 *     unknown_libname_48 @ 0x18013BA09 (unknown_libname_48.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_18058B7C0;
  sub_180048440(a1);
  return sub_1801E35A0((__int64)a1);
}
