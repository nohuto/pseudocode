/*
 * XREFs of sub_1804CAA28 @ 0x1804CAA28
 * Callers:
 *     sub_1804CADD8 @ 0x1804CADD8 (sub_1804CADD8.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1804CA9AC @ 0x1804CA9AC (sub_1804CA9AC.c)
 */

__int64 __fastcall sub_1804CAA28(POINT *a1, HWND a2, HWND a3, __int64 a4)
{
  unsigned int v8; // edi
  const WCHAR *ArgsW; // rax
  const WCHAR *v10; // rbx
  PWSTR v11; // rax
  HWND v12; // r9
  HWND v13; // r8
  WCHAR *v14; // rbx
  HMONITOR v15; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v19[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  v8 = -2147024882;
  memset(&pExecInfo, 0, sizeof(pExecInfo));
  SHExpandEnvironmentStringsW(a4, pszPath, 260LL);
  sub_180055790(v19, 260LL, (__int64)pszPath);
  PathRemoveArgsW(pszPath);
  ArgsW = PathGetArgsW(v19);
  v10 = ArgsW;
  if ( ArgsW )
  {
    v11 = StrStrW_0(ArgsW, L"%2");
    if ( !v11 || v11[2] == 33 )
    {
      v12 = a2;
      v13 = a3;
    }
    else
    {
      v12 = a3;
      v13 = a2;
    }
    v14 = (WCHAR *)sub_1804CA9AC((__int64)a1, v10, v13, v12);
    if ( v14 )
    {
      v15 = MonitorFromPoint(a1[10], 2u);
      if ( v15 )
      {
        pExecInfo.fMask |= 0x200000u;
        pExecInfo.hIcon = v15;
      }
      pExecInfo.hwnd = a2;
      pExecInfo.lpFile = pszPath;
      pExecInfo.lpParameters = v14;
      pExecInfo.nShow = 1;
      pExecInfo.cbSize = 112;
      v8 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
      LocalFree(v14);
    }
  }
  return v8;
}
