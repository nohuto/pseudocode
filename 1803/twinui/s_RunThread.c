/*
 * XREFs of s_RunThread @ 0x1802F9A30
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180201CDC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x1802F9234 (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x1802F9988 (-s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z.c)
 */

__int64 __fastcall s_RunThread(RTL_SRWLOCK *a1)
{
  bool v2; // si
  HWND *Ptr; // rcx
  DWORD WindowThreadProcessId; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  int v8; // [rsp+48h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp+7h] BYREF
  tagMSG Msg; // [rsp+58h] [rbp+Fh] BYREF
  HANDLE TargetHandle; // [rsp+B0h] [rbp+67h] BYREF

  if ( SLODWORD(a1[16].Ptr) >= 0 )
  {
    v2 = 0;
    AcquireSRWLockShared(a1 + 13);
    Ptr = (HWND *)a1[14].Ptr;
    if ( Ptr )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(*Ptr, 0LL);
      v2 = WindowThreadProcessId == GetCurrentThreadId();
    }
    ReleaseSRWLockShared(a1 + 13);
    if ( v2 )
    {
      TargetHandle = 0LL;
      CurrentProcess = GetCurrentProcess();
      v6 = GetCurrentProcess();
      if ( DuplicateHandle(v6, a1[15].Ptr, CurrentProcess, &TargetHandle, 0, 0, 2u) )
      {
        v8 = 0;
        punk = 0LL;
        SHCreateDUIThreadRef(&v8, &punk);
        SHSetThreadRef(punk);
        CSettingsFlow::s_RunMessageLoop(TargetHandle);
        CloseHandle(TargetHandle);
        SHSetThreadRef(0LL);
        SafeRelease<IShellItemArray>((__int64 *)&punk);
        while ( v8 )
        {
          if ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
      }
    }
  }
  return 0LL;
}
