/*
 * XREFs of sub_18025ED50 @ 0x18025ED50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18025ED50(__int64 a1, __int64 a2)
{
  HRESULT v2; // ebx
  LPITEMIDLIST v3; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-39h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp+37h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp+3Fh] BYREF

  punk = 0LL;
  v2 = -2147024809;
  if ( a2 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &punk);
    if ( v2 >= 0 )
    {
      ppidl = 0LL;
      v2 = SHGetIDListFromObject(punk, &ppidl);
      if ( v2 >= 0 )
      {
        pExecInfo.cbSize = 112;
        pExecInfo.fMask = 12;
        pExecInfo.hwnd = 0LL;
        pExecInfo.lpVerb = L"properties";
        pExecInfo.lpFile = 0LL;
        pExecInfo.lpParameters = L"Previous Versions";
        pExecInfo.lpDirectory = 0LL;
        pExecInfo.nShow = 1;
        pExecInfo.hInstApp = 0LL;
        pExecInfo.lpIDList = ppidl;
        memset(&pExecInfo.lpClass, 0, 20);
        *(_OWORD *)&pExecInfo.hIcon = 0LL;
        if ( !ShellExecuteExW(&pExecInfo) )
          v2 = sub_180036360();
      }
      v3 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v3);
    }
  }
  sub_180005630((__int64 *)&punk);
  return (unsigned int)v2;
}
