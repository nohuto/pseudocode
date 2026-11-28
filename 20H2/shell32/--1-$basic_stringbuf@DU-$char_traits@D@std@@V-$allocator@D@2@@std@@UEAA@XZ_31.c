/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_31 @ 0x18040048C
 * Callers:
 *     sub_180401650 @ 0x180401650 (sub_180401650.c)
 * Callees:
 *     sub_18040098C @ 0x18040098C (sub_18040098C.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C5220;
  sub_18040098C();
  return sub_1804002BC((__int64)a1);
}
