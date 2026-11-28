/*
 * XREFs of sub_18031ACAC @ 0x18031ACAC
 * Callers:
 *     sub_18031AB10 @ 0x18031AB10 (sub_18031AB10.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031AD58 @ 0x18031AD58 (sub_18031AD58.c)
 */

__int64 __fastcall sub_18031ACAC(__int64 a1)
{
  unsigned int v2; // edi
  LPVOID v3; // rax
  void *v4; // rbx
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = sub_180040F50(0x1000uLL);
  v4 = v3;
  if ( v3 )
  {
    if ( (*(int (__fastcall **)(__int64, LPVOID, __int64, unsigned int *))(*(_QWORD *)a1 + 24LL))(a1, v3, 4096LL, &v6) >= 0 )
      v2 = sub_18031AD58(v4, v6);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 40LL))(a1, 0LL, 0LL, 0LL);
    sub_1800687A0(v4);
  }
  return v2;
}
