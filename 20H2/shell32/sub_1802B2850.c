/*
 * XREFs of sub_1802B2850 @ 0x1802B2850
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B3AC0 @ 0x1802B3AC0 (sub_1802B3AC0.c)
 */

__int64 __fastcall sub_1802B2850(char *a1, __int64 a2, __int64 a3)
{
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_1806216F0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  if ( (*(int (__fastcall **)(_QWORD, char *, char *))(**((_QWORD **)a1 + 4) + 32LL))(
         *((_QWORD *)a1 + 4),
         a1 + 24,
         a1 + 16) < 0 )
  {
    *((_QWORD *)a1 + 3) = 0LL;
    *((_QWORD *)a1 + 2) = 0LL;
  }
  v4 = *(HWND *)a1;
  *((_DWORD *)a1 + 2) = 1;
  PostMessageW(v4, 0x464u, 0LL, 0LL);
  *((_DWORD *)a1 + 3) = 0;
  sub_1802B3AC0(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_1806227B0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
