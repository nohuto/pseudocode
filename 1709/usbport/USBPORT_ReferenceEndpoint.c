/*
 * XREFs of USBPORT_ReferenceEndpoint @ 0x1C001ABF8
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0006BD4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C0007078 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_Ev_Rh_IntrEp_Open @ 0x1C0008A20 (USBPORT_Ev_Rh_IntrEp_Open.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_AbortPipe @ 0x1C0038C30 (USBPORT_AbortPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C0039FF0 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     USBPORT_iReferenceEndpoint @ 0x1C001ACC0 (USBPORT_iReferenceEndpoint.c)
 */

__int64 __fastcall USBPORT_ReferenceEndpoint(__int64 a1, int a2, int a3, int a4, ULONG_PTR a5)
{
  ULONG_PTR v5; // rbx
  KIRQL v10; // al
  KIRQL v11; // si
  unsigned int v12; // eax
  ULONG_PTR v13; // rcx
  unsigned int v14; // ebx

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 4608));
  *(_DWORD *)(v5 + 4616) = 1;
  v11 = v10;
  v12 = USBPORT_iReferenceEndpoint(a1, a2, a3, a4, a5);
  v13 = *(_QWORD *)(a1 + 64);
  v14 = v12;
  if ( *(_DWORD *)v13 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v13, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v13 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v13 + 4608), v11);
  return v14;
}
