/*
 * XREFs of sub_180226140 @ 0x180226140
 * Callers:
 *     sub_180225F44 @ 0x180225F44 (sub_180225F44.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805565A0 @ 0x1805565A0 (sub_1805565A0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180226140(const WCHAR *a1, __int64 a2, __int64 a3)
{
  signed int v5; // ebx
  HANDLE CurrentProcess; // rax
  char *v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h]

  pv = 0LL;
  v5 = sub_1805565A0(a1);
  if ( v5 >= 0 )
  {
    TokenHandle = 0LL;
    CurrentProcess = GetCurrentProcess();
    if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) || (v5 = sub_180036360(), v5 >= 0) )
    {
      v10 = 0LL;
      sub_18001D3AC(&v10);
      v5 = urlmon_504(a2, pv, v9, sub_180225480, TokenHandle, &v10);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 56LL))(v10, a3);
      sub_18001D3AC(&v10);
    }
    v7 = (char *)TokenHandle;
    TokenHandle = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
  }
  CoTaskMemFree(pv);
  return (unsigned int)v5;
}
