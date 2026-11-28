/*
 * XREFs of SHRunDLLProcessEx @ 0x18011B0D0
 * Callers:
 *     CPL_LaunchRunDLLProcess @ 0x180212700 (CPL_LaunchRunDLLProcess.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x1800556C8 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     SHExecuteErrorMessageBox @ 0x18023C82C (SHExecuteErrorMessageBox.c)
 */

__int64 __fastcall SHRunDLLProcessEx(HWND a1, const WCHAR *a2, __int64 a3, __int64 a4, int a5, HINSTANCE a6)
{
  unsigned int v8; // edi
  ULONG fMask; // eax
  ULONG v10; // eax
  unsigned int Error; // ebx
  __int64 v12; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v15[64]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[264]; // [rsp+120h] [rbp+20h] BYREF

  v8 = 0;
  if ( GetSystemDirectoryW(Buffer, 0x104u) && PathCchAppend(Buffer, 0x104uLL, L"rundll32.exe") >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a1;
    pExecInfo.lpFile = Buffer;
    pExecInfo.lpParameters = a2;
    pExecInfo.nShow = 1;
    if ( a5 )
    {
      pExecInfo.lpVerb = L"runas";
      fMask = pExecInfo.fMask;
    }
    else
    {
      fMask = 1024;
    }
    v10 = fMask | 0x4000000;
    pExecInfo.fMask = v10;
    if ( a6 )
    {
      pExecInfo.hInstApp = a6;
      pExecInfo.fMask = v10 & 0xF7FFFBFF | 0x8000000;
    }
    v8 = ShellExecuteExW(&pExecInfo);
    if ( !v8 && !a5 )
    {
      Error = ResultFromKnownLastError();
      LoadStringW(g_hinst, 0x1041u, v15, 64);
      LOBYTE(v12) = 1;
      SHExecuteErrorMessageBox(v12, pExecInfo.hwnd, Error, v15, pExecInfo.lpFile);
    }
  }
  return v8;
}
