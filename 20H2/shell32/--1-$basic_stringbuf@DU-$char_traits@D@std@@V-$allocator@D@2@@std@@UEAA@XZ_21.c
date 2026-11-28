/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_21 @ 0x18028D4F4
 * Callers:
 *     sub_18013BF40 @ 0x18013BF40 (sub_18013BF40.c)
 * Callees:
 *     sub_180094414 @ 0x180094414 (sub_180094414.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_18058F010;
  sub_180094414((__int64)a1);
  return sub_180094398((__int64)a1);
}
