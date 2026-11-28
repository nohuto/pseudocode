/*
 * XREFs of sub_1802067D0 @ 0x1802067D0
 * Callers:
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1802067D0(__int64 a1)
{
  LPCWSTR lpString; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR v3; // [rsp+28h] [rbp-20h] BYREF
  LPCWSTR v4; // [rsp+30h] [rbp-18h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 216) + 24LL))(*(_QWORD *)(a1 + 216), &lpString) >= 0 )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 48), 263, lpString);
    CoTaskMemFree((LPVOID)lpString);
  }
  if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 216) + 32LL))(*(_QWORD *)(a1 + 216), &v3) >= 0 )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 48), 262, v3);
    CoTaskMemFree((LPVOID)v3);
  }
  if ( (*(int (__fastcall **)(_QWORD, LPCWSTR *))(**(_QWORD **)(a1 + 216) + 40LL))(*(_QWORD *)(a1 + 216), &v4) >= 0 )
  {
    SetDlgItemTextW(*(HWND *)(a1 + 48), 1, v4);
    CoTaskMemFree((LPVOID)v4);
  }
}
