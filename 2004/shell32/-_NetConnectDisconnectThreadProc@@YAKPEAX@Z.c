/*
 * XREFs of ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x1802B9F20
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x180062150 (SHChangeNotify.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z @ 0x1801D9A74 (-Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z.c)
 *     SHNetConnectionDialog @ 0x180274DE0 (SHNetConnectionDialog.c)
 */

__int64 __fastcall _NetConnectDisconnectThreadProc(char *a1, HWND a2, __int64 a3)
{
  char v3; // al
  HWND StubWindow; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = a1[532];
  if ( v3 && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_NetApi_NetConnectThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
    v3 = a1[532];
  }
  StubWindow = 0LL;
  if ( !v3 )
    goto LABEL_9;
  if ( !*(_QWORD *)a1 )
  {
    StubWindow = Stub_CreateStubWindow(*(struct tagPOINT *)(a1 + 536), a2);
    *(_QWORD *)a1 = StubWindow;
    v3 = a1[532];
  }
  if ( v3 )
    SHNetConnectionDialog(
      *(HWND *)a1,
      (unsigned __int64)(a1 + 8) & -(__int64)(*((_WORD *)a1 + 4) != 0),
      *((_DWORD *)a1 + 132));
  else
LABEL_9:
    WNetDisconnectDialog(*(HWND *)a1, *((_DWORD *)a1 + 132));
  if ( StubWindow )
    DestroyWindow(StubWindow);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( a1[532] && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &ShellTask_NetApi_NetConnectThread_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  LocalFree(a1);
  return 0LL;
}
