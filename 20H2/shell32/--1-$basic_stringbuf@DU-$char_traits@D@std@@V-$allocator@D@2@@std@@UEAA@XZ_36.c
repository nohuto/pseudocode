/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_36 @ 0x18042B00C
 * Callers:
 *     sub_18042DE60 @ 0x18042DE60 (sub_18042DE60.c)
 *     unknown_libname_440 @ 0x18042E089 (unknown_libname_440.c)
 * Callees:
 *     sub_180084040 @ 0x180084040 (sub_180084040.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C7780;
  sub_180084040(a1);
  return sub_1800CA318((__int64)a1);
}
