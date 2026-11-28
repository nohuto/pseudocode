/*
 * XREFs of sub_1802439E0 @ 0x1802439E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180242E58 @ 0x180242E58 (sub_180242E58.c)
 */

__int64 __fastcall sub_1802439E0(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 24LL))(a1, &v8) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v7) >= 0 )
  {
    return (unsigned int)sub_180242E58(a3, v8, v7);
  }
  return v5;
}
