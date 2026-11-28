/*
 * XREFs of ShellExecuteExA @ 0x1801BD2F0
 * Callers:
 *     ShellExecuteA @ 0x1801BD260 (ShellExecuteA.c)
 * Callees:
 *     ShellExecuteExW @ 0x180045B90 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z @ 0x1801BC22C (-Thunk@CSEIThunkW@@QEAAHPEBU_SHELLEXECUTEINFOA@@@Z.c)
 */

BOOL __stdcall ShellExecuteExA(SHELLEXECUTEINFOA *pExecInfo)
{
  int v3; // edi
  SHELLEXECUTEINFOW pExecInfoa; // [rsp+20h] [rbp-98h] BYREF
  HLOCAL hMem[2]; // [rsp+90h] [rbp-28h]

  if ( pExecInfo->cbSize == 112 )
  {
    *(_OWORD *)hMem = 0LL;
    memset_0(&pExecInfoa, 0, sizeof(pExecInfoa));
    v3 = CSEIThunkW::Thunk((CSEIThunkW *)&pExecInfoa, pExecInfo);
    if ( v3 )
    {
      v3 = ShellExecuteExW(&pExecInfoa);
      pExecInfo->hInstApp = pExecInfoa.hInstApp;
      pExecInfo->hProcess = pExecInfoa.hProcess;
    }
    else
    {
      pExecInfo->hInstApp = (HINSTANCE)8;
      SetLastError(0xEu);
    }
    LocalFree(hMem[0]);
    LocalFree(hMem[1]);
    return v3;
  }
  else
  {
    pExecInfo->hInstApp = (HINSTANCE)5;
    SetLastError(5u);
    return 0;
  }
}
