/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_39 @ 0x180471D5C
 * Callers:
 *     sub_180471F10 @ 0x180471F10 (sub_180471F10.c)
 *     unknown_libname_490 @ 0x180472275 (unknown_libname_490.c)
 * Callees:
 *     sub_1800B5128 @ 0x1800B5128 (sub_1800B5128.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CAAA8;
  sub_1800B5128(a1);
  return sub_1800B50AC((__int64)a1);
}
