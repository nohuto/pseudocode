/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x180283740
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180043150 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801B90D0 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     SHNetConnectionDialog @ 0x180248370 (SHNetConnectionDialog.c)
 */

__int64 __fastcall _NetConnectDisconnectThreadProc(char *a1, HWND a2, __int64 a3)
{
  char v3; // al
  HWND StubWindow; // rdi
  HWND v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8

  v3 = a1[532];
  if ( v3 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0((__int64)a1, (__int64)&ShellTask_NetApi_NetConnectThread_Start, a3);
    v3 = a1[532];
  }
  StubWindow = 0LL;
  if ( !v3 )
    goto LABEL_9;
  v6 = *(HWND *)a1;
  if ( !*(_QWORD *)a1 )
  {
    StubWindow = Stub_CreateStubWindow(*(struct tagPOINT *)(a1 + 536), a2);
    *(_QWORD *)a1 = StubWindow;
    v3 = a1[532];
    v6 = StubWindow;
  }
  if ( v3 )
    SHNetConnectionDialog(v6, (unsigned __int64)(a1 + 8) & -(__int64)(*((_WORD *)a1 + 4) != 0), *((_DWORD *)a1 + 132));
  else
LABEL_9:
    WNetDisconnectDialog(*(HWND *)a1, *((_DWORD *)a1 + 132));
  if ( StubWindow )
    DestroyWindow(StubWindow);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( a1[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, (__int64)&ShellTask_NetApi_NetConnectThread_Stop, v8);
  LocalFree(a1);
  return 0LL;
}
