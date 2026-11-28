/*
 * XREFs of sub_180313308 @ 0x180313308
 * Callers:
 *     sub_180305870 @ 0x180305870 (sub_180305870.c)
 * Callees:
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030B27C @ 0x18030B27C (sub_18030B27C.c)
 *     sub_180315204 @ 0x180315204 (sub_180315204.c)
 */

void __fastcall sub_180313308(__int64 a1, __int64 a2)
{
  int *v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 72LL))(a2, &v6) >= 0 )
  {
    v3 = *(int **)(a1 + 208);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    if ( !v4 )
    {
      v5 = v6;
      *(_BYTE *)(a1 + 246) = 1;
      sub_180315204(a1, v5);
      v3 = *(int **)(a1 + 208);
    }
    sub_1800A25B0((__int64)v3, 0x7FFFFFFF, &v6);
    sub_18030B27C(a1);
  }
}
