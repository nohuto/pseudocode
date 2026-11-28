/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18023A980
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801751A0 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     SHNetConnectionDialog @ 0x1801FFEF0 (SHNetConnectionDialog.c)
 */

__int64 __fastcall _NetConnectDisconnectThreadProc(char *a1, HWND a2)
{
  char v2; // al
  HWND StubWindow; // rdi
  HWND v5; // rcx
  __int64 v6; // rcx

  v2 = a1[532];
  if ( v2 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0((__int64)a1, &ShellTask_NetApi_NetConnectThread_Start);
    v2 = a1[532];
  }
  StubWindow = 0LL;
  if ( !v2 )
    goto LABEL_9;
  v5 = *(HWND *)a1;
  if ( !*(_QWORD *)a1 )
  {
    StubWindow = Stub_CreateStubWindow(*(struct tagPOINT *)(a1 + 536), a2);
    *(_QWORD *)a1 = StubWindow;
    v2 = a1[532];
    v5 = StubWindow;
  }
  if ( v2 )
    SHNetConnectionDialog(v5, (unsigned __int64)(a1 + 8) & -(__int64)(*((_WORD *)a1 + 4) != 0), *((_DWORD *)a1 + 132));
  else
LABEL_9:
    WNetDisconnectDialog(*(HWND *)a1, *((_DWORD *)a1 + 132));
  if ( StubWindow )
    DestroyWindow(StubWindow);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( a1[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, &ShellTask_NetApi_NetConnectThread_Stop);
  LocalFree(a1);
  return 0LL;
}
