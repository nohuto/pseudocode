/*
 * XREFs of ShellExecuteA @ 0x1801BFF50
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     ShellExecuteExA @ 0x1801BFFE0 (ShellExecuteExA.c)
 */

HINSTANCE __stdcall ShellExecuteA(
        HWND hwnd,
        LPCSTR lpOperation,
        LPCSTR lpFile,
        LPCSTR lpParameters,
        LPCSTR lpDirectory,
        INT nShowCmd)
{
  ULONG v6; // ebx
  SHELLEXECUTEINFOA pExecInfo; // [rsp+20h] [rbp-78h] BYREF

  pExecInfo.cbSize = 112;
  pExecInfo.lpVerb = lpOperation;
  pExecInfo.hwnd = hwnd;
  pExecInfo.lpFile = lpFile;
  pExecInfo.lpDirectory = lpDirectory;
  pExecInfo.lpParameters = lpParameters;
  pExecInfo.nShow = nShowCmd;
  memset_0(&pExecInfo.hInstApp, 0, 0x38uLL);
  v6 = 5120;
  if ( !(unsigned int)IsAppCompatModeEnabled(10LL) )
    v6 = 5376;
  pExecInfo.fMask = v6;
  ShellExecuteExA(&pExecInfo);
  return pExecInfo.hInstApp;
}
