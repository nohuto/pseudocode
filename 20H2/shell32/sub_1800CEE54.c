/*
 * XREFs of sub_1800CEE54 @ 0x1800CEE54
 * Callers:
 *     sub_180010D14 @ 0x180010D14 (sub_180010D14.c)
 *     sub_180015AF4 @ 0x180015AF4 (sub_180015AF4.c)
 *     sub_1800CED1C @ 0x1800CED1C (sub_1800CED1C.c)
 *     sub_1800CEDAC @ 0x1800CEDAC (sub_1800CEDAC.c)
 *     sub_18011EDDC @ 0x18011EDDC (sub_18011EDDC.c)
 *     sub_180126C5C @ 0x180126C5C (sub_180126C5C.c)
 *     sub_18012D52C @ 0x18012D52C (sub_18012D52C.c)
 *     sub_1802299D8 @ 0x1802299D8 (sub_1802299D8.c)
 *     sub_180229A8C @ 0x180229A8C (sub_180229A8C.c)
 *     sub_180233B88 @ 0x180233B88 (sub_180233B88.c)
 *     sub_180233E40 @ 0x180233E40 (sub_180233E40.c)
 *     sub_1802962C8 @ 0x1802962C8 (sub_1802962C8.c)
 *     sub_1802B7F68 @ 0x1802B7F68 (sub_1802B7F68.c)
 *     sub_1802F3D50 @ 0x1802F3D50 (sub_1802F3D50.c)
 *     sub_1803BF6C0 @ 0x1803BF6C0 (sub_1803BF6C0.c)
 *     sub_1803D906C @ 0x1803D906C (sub_1803D906C.c)
 *     sub_180426720 @ 0x180426720 (sub_180426720.c)
 *     sub_18043FD04 @ 0x18043FD04 (sub_18043FD04.c)
 *     sub_18049B6A8 @ 0x18049B6A8 (sub_18049B6A8.c)
 *     sub_1804C2810 @ 0x1804C2810 (sub_1804C2810.c)
 *     sub_1804E57D4 @ 0x1804E57D4 (sub_1804E57D4.c)
 *     sub_18050F730 @ 0x18050F730 (sub_18050F730.c)
 *     sub_18050FA40 @ 0x18050FA40 (sub_18050FA40.c)
 *     sub_18055B728 @ 0x18055B728 (sub_18055B728.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800CEE54(__int64 a1)
{
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &off_18059E378;
  if ( qword_1806D67F0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
  return a1;
}
