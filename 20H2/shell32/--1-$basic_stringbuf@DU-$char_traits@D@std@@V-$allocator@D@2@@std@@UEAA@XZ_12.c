/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_12 @ 0x1801E3994
 * Callers:
 *     unknown_libname_674 @ 0x1802002ED (unknown_libname_674.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B2A08;
  sub_180048440(a1);
  return sub_1801E35A0((__int64)a1);
}
