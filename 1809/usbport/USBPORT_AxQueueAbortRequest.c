/*
 * XREFs of USBPORT_AxQueueAbortRequest @ 0x1C0004E1C
 * Callers:
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0004D5C (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_AbortPipe @ 0x1C003B860 (USBPORT_AbortPipe.c)
 * Callees:
 *     USBPORT_Core_iAbortEndpoint @ 0x1C0004EE4 (USBPORT_Core_iAbortEndpoint.c)
 *     USBPORT_Core_AllocateAbortRequest @ 0x1C0005070 (USBPORT_Core_AllocateAbortRequest.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007184 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000B254 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_SetUSBDError @ 0x1C000C4B0 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_AxQueueAbortRequest(_QWORD *Object, int a2, int a3, int a4, PIRP Irp, __int64 a6)
{
  ULONG_PTR v6; // r12
  char v11; // bp
  _IRP *v12; // r15
  __int64 AbortRequest; // rax
  _QWORD *v14; // rbx
  char v15; // al
  __int64 v16; // rdx
  __int64 v18; // rcx
  PVOID v19; // rcx
  char v20; // [rsp+60h] [rbp+8h] BYREF

  v6 = Object[8];
  v11 = 0;
  USBPORT_AssertSig(v6);
  v12 = Irp;
  AbortRequest = USBPORT_Core_AllocateAbortRequest((_DWORD)Object, a2, a3, a4, (__int64)Irp, a6);
  v14 = (_QWORD *)AbortRequest;
  if ( AbortRequest )
  {
    if ( v12 )
    {
      if ( IoCsqInsertIrpEx((PIO_CSQ)(v6 + 880), v12, (PIO_CSQ_IRP_CONTEXT)(AbortRequest + 128), (PVOID)AbortRequest) >= 0 )
        return 1;
      v14[10] = 0LL;
      v14[9] = 0LL;
      USBPORT_SetUSBDError(0LL, 3221254144LL);
      v14[11] &= v18;
      v19 = *(PVOID *)(v6 + 16);
    }
    else
    {
      USBPORT_AcquireEpListLock(Object, &v20);
      v15 = USBPORT_Core_iAbortEndpoint(Object, v14);
      LOBYTE(v16) = v20;
      v11 = v15;
      USBPORT_ReleaseEpListLock(Object, v16);
      if ( v11 )
        return v11;
      v19 = Object;
    }
    USBPORT_Core_CompleteAbortRequest(v19, (ULONG_PTR)v14);
  }
  return v11;
}
