/*
 * XREFs of ?LogPerfRequestSent@CConnectedSearchShellService@@UEAAJXZ @ 0x18018D510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180115844 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x1801158A4 (McTemplateU0q_EventWriteTransfer.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x180191BCC (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z @ 0x1801A7DD4 (-SetBatchingMode@CUploadQueueManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfRequestSent(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  int v4; // ebx
  bool v6; // [rsp+30h] [rbp-38h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-30h] BYREF
  _FILETIME v8; // [rsp+40h] [rbp-28h]
  RTL_SRWLOCK *v9[2]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestSentEventEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  v9[0] = (RTL_SRWLOCK *)((char *)this + 224);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = SystemTimeAsFileTime;
  *((_QWORD *)this + 32) = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v9);
  v4 = CConnectedSearchShellService::_EnsureLoggerInitialized((CConnectedSearchShellService *)((char *)this - 104), &v6);
  if ( v4 >= 0 && !v6 )
    v4 = CUploadQueueManager::SetBatchingMode(*((CUploadQueueManager **)this + 49), 1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogPerfRequestSentEventExit,
      (unsigned int)v4);
  return (unsigned int)v4;
}
