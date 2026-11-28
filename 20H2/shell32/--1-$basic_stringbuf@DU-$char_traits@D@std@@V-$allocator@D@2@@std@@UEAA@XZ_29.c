/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_29 @ 0x1803F0480
 * Callers:
 *     sub_1803F18F4 @ 0x1803F18F4 (sub_1803F18F4.c)
 * Callees:
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C41D8;
  sub_180094414((__int64)a1);
  return sub_180094398((__int64)a1);
}
