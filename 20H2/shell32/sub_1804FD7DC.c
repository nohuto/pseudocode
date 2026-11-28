/*
 * XREFs of sub_1804FD7DC @ 0x1804FD7DC
 * Callers:
 *     sub_1804FE38C @ 0x1804FE38C (sub_1804FE38C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180218664 @ 0x180218664 (sub_180218664.c)
 *     sub_18027A454 @ 0x18027A454 (sub_18027A454.c)
 */

__int64 __fastcall sub_1804FD7DC(__int64 *a1)
{
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  LPCWSTR lpFileName; // [rsp+40h] [rbp-18h] BYREF

  v2 = 1;
  if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(*a1 + 40))(a1, 2147844096LL, &lpFileName) >= 0 )
  {
    v2 = 0;
    FileW = CreateFileW(lpFileName, 0x80000100, 5u, 0LL, 3u, 0x2000000u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      v2 = 1;
      CloseHandle(FileW);
    }
    CoTaskMemFree((LPVOID)lpFileName);
    if ( !v2 && !(unsigned int)sub_18027A454((__int64)a1) )
      LOBYTE(v2) = (unsigned int)sub_180218664(a1) == 0;
  }
  return v2;
}
