/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_35 @ 0x180427060
 * Callers:
 *     sub_18042740C @ 0x18042740C (sub_18042740C.c)
 * Callees:
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805C7608;
  sub_18021E2E0(a1);
  return sub_18021D8F8((__int64)a1);
}
