/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_37 @ 0x180440474
 * Callers:
 *     unknown_libname_455 @ 0x180447845 (unknown_libname_455.c)
 * Callees:
 *     sub_18032629C @ 0x18032629C (sub_18032629C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C7DF0;
  sub_18032629C(a1);
  return sub_180325BC0((__int64)a1);
}
