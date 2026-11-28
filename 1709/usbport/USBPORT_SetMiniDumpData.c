/*
 * XREFs of USBPORT_SetMiniDumpData @ 0x1C0036F88
 * Callers:
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C000808C (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0017F80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_InternalOpenInterface @ 0x1C001BEC8 (USBPORT_InternalOpenInterface.c)
 *     USBPORTSVC_MapHwPhysicalToVirtual @ 0x1C00241B0 (USBPORTSVC_MapHwPhysicalToVirtual.c)
 *     USBPORTSVC_BugCheck @ 0x1C002FE10 (USBPORTSVC_BugCheck.c)
 *     USBPORTSVC_AssertFailure @ 0x1C003EF80 (USBPORTSVC_AssertFailure.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_SetMiniDumpData(_QWORD *Object, int a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  KIRQL v7; // r15
  void *v8; // rbp

  v3 = Object[8];
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v3 + 5960) = a2;
  *(_QWORD *)(v3 + 5952) = a3 & -(__int64)(a2 != 0);
  v8 = (void *)_InterlockedExchange64(&USBPORT_CurrentFdo, (__int64)Object);
  if ( v8 )
    ObfDereferenceObject(v8);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
}
