/*
 * XREFs of ShellExec_RunDLLW @ 0x1801E1CB0
 * Callers:
 *     ShellExec_RunDLLA @ 0x1801E1C00 (ShellExec_RunDLLA.c)
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800568F0 @ 0x1800568F0 (sub_1800568F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

void __fastcall ShellExec_RunDLLW(HWND a1, __int64 a2, const WCHAR *a3, int a4)
{
  ULONG v7; // edi
  PWSTR v8; // rax
  DWORD LastError; // eax
  LPVOID pv; // [rsp+30h] [rbp-69h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-61h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-59h] BYREF
  int piRet; // [rsp+B0h] [rbp+17h] BYREF

  pExecInfo.cbSize = 112;
  memset(&pExecInfo.fMask, 0, 0x6CuLL);
  v7 = 256;
  if ( !a3 || !*a3 )
    return;
  if ( *a3 != 63 )
    goto LABEL_8;
  if ( StrToIntExW(a3 + 1, 1, &piRet) )
    v7 = piRet | 0x100;
  v8 = StrChrW_0(a3 + 1, 0x3Fu);
  if ( v8 )
  {
    a3 = v8 + 1;
LABEL_8:
    if ( (int)sub_1800568F0(a3, 0, (LPWSTR *)&pv, 0LL, (LPWSTR *)&v11) >= 0 )
    {
      pExecInfo.lpFile = (LPCWSTR)pv;
      pExecInfo.lpParameters = (LPCWSTR)v11;
      pExecInfo.hwnd = a1;
      pExecInfo.nShow = a4;
      pExecInfo.fMask = v7;
      if ( !ShellExecuteExW(&pExecInfo) )
      {
        LastError = GetLastError();
        ExitProcess(LastError);
      }
      CoTaskMemFree(pv);
      CoTaskMemFree(v11);
    }
  }
}
