/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_6 @ 0x1800CAEC8
 * Callers:
 *     unknown_libname_97 @ 0x18013DEDC (unknown_libname_97.c)
 * Callees:
 *     sub_180084040 @ 0x180084040 (sub_180084040.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_18059E2B0;
  sub_180084040(a1);
  return sub_1800CA318((__int64)a1);
}
