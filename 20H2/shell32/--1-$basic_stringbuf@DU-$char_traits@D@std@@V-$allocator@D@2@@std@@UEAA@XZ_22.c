/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_22 @ 0x1802F419C
 * Callers:
 *     sub_1802F6984 @ 0x1802F6984 (sub_1802F6984.c)
 *     sub_1802F7065 @ 0x1802F7065 (sub_1802F7065.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B9618;
  sub_180048440(a1);
  return sub_1801E35A0((__int64)a1);
}
