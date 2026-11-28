/*
 * XREFs of ?_CloseThreadProc@CCloseSession@@AEAAKXZ @ 0x180429680
 * Callers:
 *     ?s_CloseThreadProc@CCloseSession@@CAKPEAX@Z @ 0x180429C40 (-s_CloseThreadProc@CCloseSession@@CAKPEAX@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800BC890 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800F5B7C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??_GCCloseSession@@QEAAPEAXI@Z @ 0x1804295C4 (--_GCCloseSession@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CCloseSession::_CloseThreadProc(CCloseSession *this, __int64 a2, __int64 a3)
{
  HANDLE EventW; // rax
  CMountPoint *v5; // rdi
  HANDLE Thread; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  DWORD ThreadId[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_CloseSession_CloseThread_Start, a3);
  if ( (int)CMountPoint::GetMountPoint(*(unsigned int *)this, (struct CMountPoint **)ThreadId) >= 0 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    v5 = *(CMountPoint **)ThreadId;
    *((_QWORD *)this + 2) = EventW;
    if ( EventW )
    {
      Thread = CreateThread(0LL, 0LL, CCloseSession::s_TipThreadProc, this, 0, ThreadId);
      (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)v5 + 296LL))(v5);
      if ( Thread )
      {
        WaitForSingleObject(*((HANDLE *)this + 2), 0xFFFFFFFF);
        PostThreadMessageW(ThreadId[0], 0x464u, 0LL, 0LL);
        WaitForSingleObject(Thread, 0xFFFFFFFF);
        CloseHandle(Thread);
      }
      CloseHandle(*((HANDLE *)this + 2));
      *((_QWORD *)this + 2) = 0LL;
    }
    CMountPoint::Release(v5);
  }
  CCloseSession::`scalar deleting destructor'(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v7, (__int64)&ShellTask_CloseSession_CloseThread_Stop, v8);
  return 0LL;
}
