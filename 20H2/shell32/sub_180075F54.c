/*
 * XREFs of sub_180075F54 @ 0x180075F54
 * Callers:
 *     sub_180075E00 @ 0x180075E00 (sub_180075E00.c)
 *     sub_180434090 @ 0x180434090 (sub_180434090.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180075F54(__int64 a1)
{
  *(_QWORD *)a1 = off_18058FC60;
  *(_QWORD *)(a1 + 16) = off_18058FC28;
  *(_QWORD *)(a1 + 24) = off_18058FC00;
  sub_1800444F8((__int64 *)(a1 + 64));
  sub_1800DE7B0(a1 + 120);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 16LL))(*(_QWORD *)(a1 + 40));
  sub_1800B14A0(a1 + 152);
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 8));
}
