/*
 * XREFs of sub_1801FCD14 @ 0x1801FCD14
 * Callers:
 *     sub_1801FDB88 @ 0x1801FDB88 (sub_1801FDB88.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180089E28 @ 0x180089E28 (sub_180089E28.c)
 *     sub_1800BC300 @ 0x1800BC300 (sub_1800BC300.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180515E6C @ 0x180515E6C (sub_180515E6C.c)
 */

__int64 __fastcall sub_1801FCD14(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-59h] BYREF
  _BYTE v7[56]; // [rsp+A0h] [rbp+17h] BYREF

  v2 = 0;
  if ( (unsigned int)sub_180089E28(a1) )
  {
    sub_1800BC300(a1);
    if ( (int)sub_180515E6C(v5, v4, v7) >= 0 )
    {
      pExecInfo.hwnd = *(HWND *)(a1 + 624);
      pExecInfo.cbSize = 112;
      pExecInfo.lpVerb = L"properties";
      pExecInfo.lpParameters = (LPCWSTR)v7;
      pExecInfo.lpIDList = *(void **)(a1 + 720);
      pExecInfo.fMask = 1048588;
      pExecInfo.lpFile = 0LL;
      pExecInfo.lpDirectory = 0LL;
      pExecInfo.nShow = 1;
      pExecInfo.hInstApp = 0LL;
      memset(&pExecInfo.lpClass, 0, 20);
      *(_OWORD *)&pExecInfo.hIcon = 0LL;
      return ShellExecuteExW(&pExecInfo);
    }
    return v2;
  }
  else
  {
    ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 624), 6474LL, 0LL, 65584);
    return 0LL;
  }
}
