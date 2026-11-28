/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_18 @ 0x18026A010
 * Callers:
 *     sub_18026B8CA @ 0x18026B8CA (sub_18026B8CA.c)
 * Callees:
 *     sub_18026A5F8 @ 0x18026A5F8 (sub_18026A5F8.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B5310;
  sub_18026A5F8(a1);
  return sub_180269ED8((__int64)a1);
}
