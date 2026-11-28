/*
 * XREFs of WfpAleAcquireStackEndpoint @ 0x1C015A820
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C0154DD8 (WfpReinjectTunnelPacketTL.c)
 *     WfpAleEnumEndpoints @ 0x1C0160DCC (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0164120 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     InetInspectReferenceEndpoint @ 0x1C0130CB0 (InetInspectReferenceEndpoint.c)
 */

volatile signed __int32 *__fastcall WfpAleAcquireStackEndpoint(_DWORD *SpinLock, int *a2)
{
  PKSPIN_LOCK v2; // rbp
  volatile signed __int32 *v6; // rdi
  int v7; // ebx
  int v8; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = (PKSPIN_LOCK)(SpinLock + 26);
  if ( (SpinLock[26] & 1) == 0 )
    return 0LL;
  v6 = (volatile signed __int32 *)*((_QWORD *)SpinLock + 40);
  if ( (SpinLock[8] & 0x10) != 0 )
  {
    v7 = 5;
  }
  else
  {
    v8 = SpinLock[6];
    if ( v8 == 6 )
    {
      if ( v6 )
      {
        v7 = 3;
      }
      else
      {
        v7 = 2;
        v6 = *(volatile signed __int32 **)(*((_QWORD *)SpinLock + 69) + 320LL);
      }
    }
    else
    {
      v7 = 0;
      if ( v8 == 17 )
        v7 = 4;
    }
  }
  if ( v6 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( SpinLock[2] )
      ;
    if ( (*(_DWORD *)v2 & 1) != 0 )
    {
      InetInspectReferenceEndpoint(v6, v7);
      *a2 = v7;
    }
    else
    {
      v6 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v6;
  }
  else
  {
    *a2 = v7;
    return (volatile signed __int32 *)-1LL;
  }
}
