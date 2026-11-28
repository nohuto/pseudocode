/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_4 @ 0x1800B4CEC
 * Callers:
 *     sub_1800B4BF0 @ 0x1800B4BF0 (sub_1800B4BF0.c)
 *     unknown_libname_89 @ 0x18013DA49 (unknown_libname_89.c)
 * Callees:
 *     sub_1800B5128 @ 0x1800B5128 (sub_1800B5128.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_18059AB70;
  sub_1800B5128();
  return sub_1800B50AC(a1);
}
