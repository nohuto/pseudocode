/*
 * XREFs of sub_1804E4734 @ 0x1804E4734
 * Callers:
 *     sub_1804E4250 @ 0x1804E4250 (sub_1804E4250.c)
 *     sub_1804E4B10 @ 0x1804E4B10 (sub_1804E4B10.c)
 *     sub_1804E5190 @ 0x1804E5190 (sub_1804E5190.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 */

__int64 __fastcall sub_1804E4734(_QWORD *a1, char a2)
{
  int SystemMetrics; // edi
  int v5; // ebx
  int cy; // eax
  HWND v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  signed int v10; // ebx
  int v12[2]; // [rsp+40h] [rbp-28h] BYREF

  SystemMetrics = GetSystemMetrics(76);
  v5 = GetSystemMetrics(77);
  v12[0] = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v7 = (HWND)a1[1];
  v12[1] = cy;
  if ( SetWindowPos(v7, 0LL, SystemMetrics, v5, v12[0], cy, 0x214u) || (v10 = sub_180036360(), v10 >= 0) )
  {
    LOBYTE(v8) = a2;
    v10 = (*(__int64 (__fastcall **)(_QWORD *, int *, __int64))(*a1 + 32LL))(a1, v12, v8);
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(v9, &stru_1806216A0, (unsigned int)v10);
  return (unsigned int)v10;
}
