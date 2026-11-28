/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_45 @ 0x18052642C
 * Callers:
 *     sub_180526D30 @ 0x180526D30 (sub_180526D30.c)
 * Callees:
 *     sub_1800C8D10 @ 0x1800C8D10 (sub_1800C8D10.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(volatile signed __int32 **a1)
{
  *a1 = (volatile signed __int32 *)off_1805CF740;
  sub_1800C8D10(a1);
  return sub_1800C8C94((__int64)a1);
}
