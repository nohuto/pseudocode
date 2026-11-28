/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_15 @ 0x1802351D4
 * Callers:
 *     sub_180235720 @ 0x180235720 (sub_180235720.c)
 *     sub_180235810 @ 0x180235810 (sub_180235810.c)
 * Callees:
 *     sub_18021E2E0 @ 0x18021E2E0 (sub_18021E2E0.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805A6E80;
  sub_18021E2E0(a1);
  return sub_18021D8F8((__int64)a1);
}
