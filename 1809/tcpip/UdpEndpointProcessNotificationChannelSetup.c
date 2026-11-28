/*
 * XREFs of UdpEndpointProcessNotificationChannelSetup @ 0x1C014DC90
 * Callers:
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C014DFE0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x1C014DDE8 (UdpEndpointProcessNotificationChannelTeardown.c)
 */

void __fastcall UdpEndpointProcessNotificationChannelSetup(volatile signed __int32 *SpinLock, _BYTE *P)
{
  char v4; // bp
  int v5; // esi
  unsigned int ProcessId; // eax
  struct _KEVENT *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v9[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  v4 = 0;
  if ( *((_QWORD *)SpinLock + 20) )
  {
    v5 = -1073741269;
  }
  else
  {
    ProcessId = (unsigned int)PsGetProcessId(*((PEPROCESS *)SpinLock + 5));
    v9[1] = SpinLock;
    LODWORD(v9[3]) = ProcessId;
    v9[6] = P;
    v9[4] = UdpNcmCallbacks;
    v9[2] = P + 16;
    BYTE2(v9[7]) = 0;
    v5 = NetioNcmTlObjectRequest(v9, 0LL);
    if ( v5 >= 0 )
    {
      _InterlockedIncrement(SpinLock + 4);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      *((_QWORD *)SpinLock + 20) = v9[0];
      if ( (SpinLock[5] & 4) == 0 )
      {
        v4 = 1;
        P[32] = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v4 )
        UdpEndpointProcessNotificationChannelTeardown((PKSPIN_LOCK)SpinLock);
    }
  }
  v7 = (struct _KEVENT *)*((_QWORD *)P + 5);
  if ( v7 )
    KeSetEvent(v7, 0, 0);
  if ( v5 < 0 )
  {
    if ( EvaluateCurrentState((unsigned int **)&g_Feature_1024087352_63511633_FeatureDescriptorDetails) )
      ExFreePoolWithTag(P, 0);
    else
      FsbFree(P);
  }
}
