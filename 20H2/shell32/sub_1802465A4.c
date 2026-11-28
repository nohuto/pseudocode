/*
 * XREFs of sub_1802465A4 @ 0x1802465A4
 * Callers:
 *     sub_18022D104 @ 0x18022D104 (sub_18022D104.c)
 *     SHELL32_972 @ 0x180246160 (SHELL32_972.c)
 *     sub_180478B14 @ 0x180478B14 (sub_180478B14.c)
 *     sub_18048CEB0 @ 0x18048CEB0 (sub_18048CEB0.c)
 *     sub_18048D824 @ 0x18048D824 (sub_18048D824.c)
 *     sub_18048E964 @ 0x18048E964 (sub_18048E964.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802465A4(int (__fastcall ***a1)(_QWORD, void *, __int64 *), int a2, int a3)
{
  int (__fastcall **v3)(_QWORD, void *, __int64 *); // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  v3 = *a1;
  v8 = 0;
  if ( (*v3)(a1, &unk_180604318, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v7 + 48LL))(v7, &v8) >= 0 && a3 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 56LL))(v7, a2 & a3 | v8 & ~a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v8;
}
