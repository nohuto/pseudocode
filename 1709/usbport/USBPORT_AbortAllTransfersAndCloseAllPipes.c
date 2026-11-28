/*
 * XREFs of USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003A1E8
 * Callers:
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_ClosePipe @ 0x1C0004FE4 (USBPORT_ClosePipe.c)
 *     USBPORT_AbortAllTransfers @ 0x1C0005894 (USBPORT_AbortAllTransfers.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000FDE0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetDeviceHandleState @ 0x1C001023C (USBPORT_SetDeviceHandleState.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReferenceAllDeviceHandles @ 0x1C003B1EC (USBPORT_ReferenceAllDeviceHandles.c)
 *     USBPORT_InternalCloseConfiguration @ 0x1C003F284 (USBPORT_InternalCloseConfiguration.c)
 */

__int64 __fastcall USBPORT_AbortAllTransfersAndCloseAllPipes(__int64 a1)
{
  ULONG_PTR v1; // r14
  int v3; // r8d
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  ULONG_PTR v7; // rbp
  __int64 v8; // rcx
  KIRQL v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  USBPORT_ReferenceAllDeviceHandles(a1, (unsigned int)v12, v3, 1147232833);
  while ( 1 )
  {
    result = v12[0];
    if ( (_QWORD *)v12[0] == v12 )
      break;
    if ( *(_QWORD **)(v12[0] + 8LL) != v12 || (v5 = *(_QWORD *)v12[0], *(_QWORD *)(*(_QWORD *)v12[0] + 8LL) != v12[0]) )
      __fastfail(3u);
    v12[0] = *(_QWORD *)v12[0];
    *(_QWORD *)(v5 + 8) = v12;
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(_QWORD *)(result - 48);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v8 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_DWORD *)v8 = 1986284364;
      *(_QWORD *)(v8 + 8) = v7;
    }
    KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
    USBPORT_SetDeviceHandleState(a1, v7, 8, 14);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v9);
    USBPORT_AbortAllTransfers(a1, v7, 1);
    if ( *(_QWORD *)(v7 + 72) )
      USBPORT_InternalCloseConfiguration(v7, a1);
    USBPORT_ClosePipe(v7, a1, v7 + 80);
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_DWORD *)v11 = 1986284373;
      *(_QWORD *)(v11 + 8) = v7;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v10 + 1576), 16, 1, 0);
    USBPORT_DereferenceDeviceHandle(a1, (struct _KEVENT *)v7, (__int64)v12, 0x44616241u, 1);
  }
  return result;
}
