/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_27 @ 0x1803AFC08
 * Callers:
 *     sub_1803B06B8 @ 0x1803B06B8 (sub_1803B06B8.c)
 *     sub_1803B0C68 @ 0x1803B0C68 (sub_1803B0C68.c)
 * Callees:
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805BFFF0;
  sub_180094414((__int64)a1);
  return sub_180094398((__int64)a1);
}
