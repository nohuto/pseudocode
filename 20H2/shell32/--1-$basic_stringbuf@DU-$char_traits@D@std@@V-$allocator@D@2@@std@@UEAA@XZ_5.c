/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_5 @ 0x1800C8C68
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 * Callees:
 *     sub_1800C8D10 @ 0x1800C8D10 (sub_1800C8D10.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_18059D418;
  sub_1800C8D10(a1);
  return sub_1800C8C94(a1);
}
