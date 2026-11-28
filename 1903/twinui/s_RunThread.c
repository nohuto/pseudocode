/*
 * XREFs of s_RunThread @ 0x180032580
 * Callers:
 *     <none>
 * Callees:
 *     ?s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z @ 0x1800326D4 (-s_RunMessageLoop@CSettingsFlow@@CAJPEAX@Z.c)
 *     ?SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z @ 0x180047958 (-SHCreateDUIThreadRef@@YAJPEAJPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall s_RunThread(_RTL_SRWLOCK *lpThreadParameter)
{
  bool v2; // si
  HWND *Ptr; // rcx
  DWORD WindowThreadProcessId; // ebx
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  CThreadRefHost host; // [rsp+40h] [rbp-9h] BYREF
  struct tagMSG Msg; // [rsp+58h] [rbp+Fh] BYREF
  void *hWaitHandle; // [rsp+B0h] [rbp+67h] BYREF

  if ( SLODWORD(lpThreadParameter[16].Ptr) >= 0 )
  {
    v2 = 0;
    AcquireSRWLockShared(lpThreadParameter + 13);
    Ptr = (HWND *)lpThreadParameter[14].Ptr;
    if ( Ptr )
    {
      WindowThreadProcessId = GetWindowThreadProcessId(*Ptr, 0LL);
      v2 = WindowThreadProcessId == GetCurrentThreadId();
    }
    ReleaseSRWLockShared(lpThreadParameter + 13);
    if ( v2 )
    {
      hWaitHandle = 0LL;
      CurrentProcess = GetCurrentProcess();
      v6 = GetCurrentProcess();
      if ( DuplicateHandle(v6, lpThreadParameter[15].Ptr, CurrentProcess, &hWaitHandle, 0, 0, 2u) )
      {
        host._cRef = 0;
        host._punk = 0LL;
        SHCreateDUIThreadRef(&host._cRef, &host._punk);
        SHSetThreadRef(host._punk);
        CSettingsFlow::s_RunMessageLoop(hWaitHandle);
        CloseHandle(hWaitHandle);
        SHSetThreadRef(0LL);
        if ( host._punk )
        {
          host._punk->Release(host._punk);
          host._punk = 0LL;
        }
        while ( host._cRef )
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
