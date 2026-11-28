/*
 * XREFs of USBPORT_RhIntrEp_CompleteCanceled_TxqIrp @ 0x1C00082F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0011560 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_AcquireEpListLock @ 0x1C001AEC0 (USBPORT_AcquireEpListLock.c)
 */

void __fastcall USBPORT_RhIntrEp_CompleteCanceled_TxqIrp(char *Csq, PIRP Irp)
{
  char *v2; // rdi
  __int64 v4; // r8
  __int64 v5; // rcx
  ULONG_PTR v6; // rbx
  char v7; // [rsp+40h] [rbp+8h] BYREF

  v2 = Csq - 4872;
  USBPORT_AssertSig((ULONG_PTR)(Csq - 4872));
  v4 = *(_QWORD *)(*((_QWORD *)v2 + 2) + 64LL);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1094869347;
    *(_QWORD *)(v5 + 8) = Irp;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = *(_QWORD *)(Irp->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 64);
  USBPORT_AssertSig(v6);
  *(_DWORD *)(v6 + 200) = -1073676288;
  USBPORT_AcquireEpListLock(*((_QWORD *)v2 + 2), &v7);
  USBPORT_Core_iCompleteDoneTransfer(*((PVOID *)v2 + 2), v7);
}
