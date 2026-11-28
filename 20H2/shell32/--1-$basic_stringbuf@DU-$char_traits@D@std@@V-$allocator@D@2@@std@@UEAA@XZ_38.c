/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_38 @ 0x18045B63C
 * Callers:
 *     unknown_libname_476 @ 0x18045D6F8 (unknown_libname_476.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C89A8;
  sub_180048440(a1);
  return sub_1801E35A0((__int64)a1);
}
