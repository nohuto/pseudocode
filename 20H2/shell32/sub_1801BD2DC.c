/*
 * XREFs of sub_1801BD2DC @ 0x1801BD2DC
 * Callers:
 *     sub_1801BD080 @ 0x1801BD080 (sub_1801BD080.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BCD2C @ 0x1801BCD2C (sub_1801BCD2C.c)
 *     sub_1801BCD70 @ 0x1801BCD70 (sub_1801BCD70.c)
 *     sub_1801BD49C @ 0x1801BD49C (sub_1801BD49C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_1801BD2DC(HANDLE hHandle, __int64 a2, void *a3, DWORD a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  LPWSTR v8; // rdi
  WCHAR ApplicationName[2]; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpPassword; // [rsp+68h] [rbp-98h]
  unsigned int v12; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR lpDomain; // [rsp+78h] [rbp-88h]
  unsigned int v14; // [rsp+80h] [rbp-80h] BYREF
  LPCWSTR lpUsername; // [rsp+88h] [rbp-78h]
  LPWSTR lpCommandLine; // [rsp+90h] [rbp-70h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+98h] [rbp-68h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF

  v14 = 0;
  lpUsername = 0LL;
  v12 = 0;
  lpDomain = 0LL;
  *(_DWORD *)ApplicationName = 0;
  lpPassword = 0LL;
  v7 = sub_1801BD49C(a3, a4, (__int64)ApplicationName);
  if ( v7 >= 0 )
  {
    v7 = sub_1801BCD70(v6, a2, &lpCommandLine);
    if ( v7 >= 0 )
    {
      ResetEvent(hHandle);
      StartupInfo.cb = 104;
      memset(&StartupInfo.lpReserved, 0, 0x60uLL);
      v8 = lpCommandLine;
      if ( CreateProcessWithLogonW(
             lpUsername,
             lpDomain,
             lpPassword,
             1u,
             0LL,
             lpCommandLine,
             0,
             0LL,
             0LL,
             &StartupInfo,
             &ProcessInformation) )
      {
        if ( WaitForSingleObject(hHandle, 0xEA60u) )
          v7 = -2147024638;
        CloseHandle(ProcessInformation.hProcess);
        CloseHandle(ProcessInformation.hThread);
      }
      else
      {
        v7 = sub_180036360();
      }
      CoTaskMemFree(v8);
    }
  }
  sub_1801BCD2C((unsigned int *)ApplicationName);
  sub_1801BCD2C(&v12);
  sub_1801BCD2C(&v14);
  return (unsigned int)v7;
}
