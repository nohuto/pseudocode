/*
 * XREFs of SignalFileOpen @ 0x18009C7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18009C8C4 (-SHWaitOp_Create@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BB758 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

BOOL __stdcall SignalFileOpen(LPCITEMIDLIST pidl)
{
  BOOL v2; // edi
  HWND ShellWindow; // rax
  HWND v4; // rbx
  unsigned int v5; // ecx
  void *v6; // rax
  void *v7; // rsi
  _DWORD *v8; // rax
  int v9; // ebx
  UINT v10; // eax
  DWORD dwProcessId; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  ShellWindow = GetShellWindow();
  v4 = ShellWindow;
  if ( ShellWindow )
  {
    dwProcessId = 0;
    GetWindowThreadProcessId(ShellWindow, &dwProcessId);
    if ( dwProcessId )
    {
      v6 = SHWaitOp_Create(v5, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, dwProcessId);
      v7 = v6;
      if ( v6 )
      {
        SendMessageW(v4, 0x413u, (WPARAM)v6, dwProcessId);
        v8 = SHLockShared(v7, dwProcessId);
        if ( v8 )
        {
          v9 = v8[3];
          SHUnlockShared(v8);
          LOBYTE(v2) = v9 != 0;
        }
        SHFreeShared(v7, dwProcessId);
      }
    }
  }
  else
  {
    LOBYTE(v2) = SHWaitOp_OperateInternal(8u, (const struct _ITEMIDLIST_ABSOLUTE *)pidl) == 0LL;
  }
  v10 = RegisterWindowMessageW(L"ShellFileOpened");
  BroadcastSystemMessageW(0x10u, 0LL, v10, 0LL, 0LL);
  return v2;
}
