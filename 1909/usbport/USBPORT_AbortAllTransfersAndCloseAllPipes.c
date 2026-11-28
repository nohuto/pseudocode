/*
 * XREFs of USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003CDB8
 * Callers:
 *     USBPORT_StopDevice @ 0x1C0033F70 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C0006744 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0006D68 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000BE30 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C000CC64 (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C003DD20 (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C004210C (USBPORT_InternalCloseConfiguration.c)
 */

_QWORD *__fastcall USBPORT_AbortAllTransfersAndCloseAllPipes(_QWORD *a1)
{
  ULONG_PTR v1; // r14
  int v3; // r8d
  __int64 v4; // rbp
  _QWORD *result; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rbp
  __int64 v9; // rcx
  KIRQL v10; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1[8];
  v13[0] = 0LL;
  v13[1] = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  USBPORT_ReferenceAllDeviceHandles((_DWORD)a1, (unsigned int)v13, v3, 1147232833);
  while ( 1 )
  {
    v4 = v13[0];
    result = v13;
    if ( (_QWORD *)v13[0] == v13 )
      break;
    if ( *(_QWORD **)(v13[0] + 8LL) != v13 || (v6 = *(_QWORD *)v13[0], *(_QWORD *)(*(_QWORD *)v13[0] + 8LL) != v13[0]) )
      __fastfail(3u);
    v13[0] = *(_QWORD *)v13[0];
    *(_QWORD *)(v6 + 8) = v13;
    v7 = a1[8];
    v8 = *(_QWORD *)(v4 - 48);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v9 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_DWORD *)v9 = 1986284364;
      *(_QWORD *)(v9 + 8) = v8;
    }
    KeWaitForSingleObject((PVOID)(v7 + 1576), Executive, 0, 0, 0LL);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
    USBPORT_SetDeviceHandleState((__int64)a1, v8, 8, 14);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v10);
    USBPORT_AbortAllTransfers(a1, v8, 1);
    if ( *(_QWORD *)(v8 + 72) )
      USBPORT_InternalCloseConfiguration(v8, a1);
    USBPORT_ClosePipe(v8, a1, v8 + 80);
    v11 = a1[8];
    if ( *(_QWORD *)(v11 + 40) )
    {
      v12 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
      *(_DWORD *)v12 = 1986284373;
      *(_QWORD *)(v12 + 8) = v8;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v11 + 1576), 16, 1, 0);
    USBPORT_DereferenceDeviceHandle((__int64)a1, (struct _KEVENT *)v8, (__int64)v13, 0x44616241u, 1);
  }
  return result;
}
