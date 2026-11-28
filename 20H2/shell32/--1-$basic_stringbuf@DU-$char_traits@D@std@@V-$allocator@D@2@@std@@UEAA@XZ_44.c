/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_44 @ 0x1804F6F18
 * Callers:
 *     sub_1804F94C0 @ 0x1804F94C0 (sub_1804F94C0.c)
 *     sub_1804F956B @ 0x1804F956B (sub_1804F956B.c)
 *     sub_180501640 @ 0x180501640 (sub_180501640.c)
 *     sub_18050191C @ 0x18050191C (sub_18050191C.c)
 * Callees:
 *     sub_1804F09C4 @ 0x1804F09C4 (sub_1804F09C4.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805CE948;
  sub_1804F09C4(a1);
  return sub_1804F0770((__int64)a1);
}
