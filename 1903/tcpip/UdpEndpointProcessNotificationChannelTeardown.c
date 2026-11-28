/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown @ 0x1C014F4F8
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C014F3B0 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C014F6F0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0ppqqqqq @ 0x1C013910C (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock)
{
  int v2; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v5[8]; // [rsp+70h] [rbp-9h] BYREF
  GUID v6; // [rsp+B0h] [rbp+37h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v5, 0, sizeof(v5));
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  LODWORD(v5[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
  v5[0] = SpinLock[18];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 1) != 0 )
  {
    v2 = *((_DWORD *)SpinLock + 5);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = SpinLock;
    McTemplateK0ppqqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_DETACH_NOTIFICATION_CHANNEL,
      &v6,
      (__int64)SpinLock,
      SpinLock[18],
      (v2 & 4) != 0,
      0,
      0,
      0,
      0,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  }
  return NetioNcmTlObjectRequest(v5, 1LL);
}
