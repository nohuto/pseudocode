/*
 * XREFs of USBPORT_AxQueueAbortRequest @ 0x1C0006C84
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0006BD4 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_AbortPipe @ 0x1C0038C30 (USBPORT_AbortPipe.c)
 * Callees:
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0006D4C (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C0007078 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000808C (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C001ABC0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 */

char __fastcall USBPORT_AxQueueAbortRequest(_QWORD *Object, int a2, __int64 a3, __int64 a4, PIRP Irp, __int64 a6)
{
  ULONG_PTR v6; // r12
  char v9; // bp
  _IRP *v10; // r15
  __int64 AbortRequest; // rax
  _QWORD *v12; // rbx
  char v13; // al
  __int64 v14; // rdx
  __int64 v16; // rcx
  PVOID v17; // rcx
  char v18; // [rsp+60h] [rbp+8h] BYREF

  v6 = Object[8];
  v9 = 0;
  USBPORT_AssertSig(v6);
  v10 = Irp;
  AbortRequest = USBPORT_Core_AllocateAbortRequest((int)Object, a2, (__int64)Irp, a6);
  v12 = (_QWORD *)AbortRequest;
  if ( AbortRequest )
  {
    if ( v10 )
    {
      if ( IoCsqInsertIrpEx((PIO_CSQ)(v6 + 880), v10, (PIO_CSQ_IRP_CONTEXT)(AbortRequest + 128), (PVOID)AbortRequest) >= 0 )
        return 1;
      v12[10] = 0LL;
      v12[9] = 0LL;
      USBPORT_SetUSBDError(0LL, 3221254144LL);
      v12[11] &= v16;
      v17 = *(PVOID *)(v6 + 16);
    }
    else
    {
      USBPORT_AcquireEpListLock(Object, &v18);
      v13 = USBPORT_Core_iAbortEndpoint(Object, v12);
      LOBYTE(v14) = v18;
      v9 = v13;
      USBPORT_ReleaseEpListLock(Object, v14);
      if ( v9 )
        return v9;
      v17 = Object;
    }
    USBPORT_Core_CompleteAbortRequest(v17, (ULONG_PTR)v12);
  }
  return v9;
}
