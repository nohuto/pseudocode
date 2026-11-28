/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_8 @ 0x180123D60
 * Callers:
 *     sub_180123D8C @ 0x180123D8C (sub_180123D8C.c)
 *     unknown_libname_29 @ 0x18012418B (unknown_libname_29.c)
 * Callees:
 *     sub_18025CBB0 @ 0x18025CBB0 (sub_18025CBB0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805A74B0;
  sub_18025CBB0();
  return sub_18025B780(a1);
}
