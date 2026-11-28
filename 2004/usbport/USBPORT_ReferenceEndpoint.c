/*
 * XREFs of USBPORT_ReferenceEndpoint @ 0x1C000A2B0
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0004EA0 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C00051D0 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_AllocateBandwidthUSB20 @ 0x1C000C32C (USBPORT_AllocateBandwidthUSB20.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C69C (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D030 (USBPORT_OpenEndpoint.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0021E24 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_AbortPipe @ 0x1C003AC80 (USBPORT_AbortPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003C050 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_iReferenceEndpointObject @ 0x1C000A3F0 (USBPORT_iReferenceEndpointObject.c)
 */

__int64 __fastcall USBPORT_ReferenceEndpoint(__int64 a1, __int64 a2, _QWORD *a3, int a4, int a5)
{
  __int64 v5; // rbx
  KIRQL v10; // al
  _DWORD *v11; // r8
  KIRQL v12; // r12
  _OWORD *PoolWithTag; // rbx
  int v14; // r15d
  __int64 v15; // rcx

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4608));
  *(_DWORD *)(v5 + 4616) = 1;
  v11 = *(_DWORD **)(a1 + 64);
  v12 = v10;
  if ( *v11 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v11, 0x4F444648uLL, 0LL);
  if ( a3 )
  {
    *a3 = 0LL;
    if ( a2 )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        PoolWithTag[2] = 0LL;
        *((_QWORD *)PoolWithTag + 6) = 0LL;
      }
      else
      {
        PoolWithTag = (_OWORD *)(a2 + 640);
      }
      v14 = USBPORT_iReferenceEndpointObject(a1, a2, (_DWORD)PoolWithTag, a4, a5);
      if ( v14 < 0 )
      {
        if ( PoolWithTag != (_OWORD *)(a2 + 640) )
          ExFreePoolWithTag(PoolWithTag, 0x70627375u);
      }
      else
      {
        *a3 = PoolWithTag;
      }
    }
    else
    {
      v14 = -1073741811;
    }
  }
  else
  {
    v14 = -1073741811;
  }
  v15 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v15 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
  *(_DWORD *)(v15 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 4608), v12);
  return (unsigned int)v14;
}
