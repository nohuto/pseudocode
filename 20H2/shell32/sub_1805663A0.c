/*
 * XREFs of sub_1805663A0 @ 0x1805663A0
 * Callers:
 *     sub_18054B820 @ 0x18054B820 (sub_18054B820.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     DAD_DragLeave @ 0x1802552F0 (DAD_DragLeave.c)
 *     sub_180566838 @ 0x180566838 (sub_180566838.c)
 */

__int64 __fastcall sub_1805663A0(__int64 *a1)
{
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(*a1 + 64))(a1, 2LL, 0LL);
  sub_180566838(a1);
  sub_1800444F8(a1 + 2);
  DAD_DragLeave();
  return 0LL;
}
