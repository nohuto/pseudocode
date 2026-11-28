/*
 * XREFs of ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_23 @ 0x1802F41C8
 * Callers:
 *     sub_1802F5570 @ 0x1802F5570 (sub_1802F5570.c)
 *     sub_1802F576A @ 0x1802F576A (sub_1802F576A.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 */

__int64 __fastcall std::stringbuf::~stringbuf(_QWORD *a1)
{
  *a1 = off_1805B9600;
  sub_180048440(a1);
  return sub_1801E35A0((__int64)a1);
}
