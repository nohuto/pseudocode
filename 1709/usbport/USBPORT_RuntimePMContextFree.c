/*
 * XREFs of USBPORT_RuntimePMContextFree @ 0x1C00402D4
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C000C0A0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_RuntimePMContextFree(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rbx
  void *v4; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  if ( *(_QWORD *)(v1 + 6088) )
    PoFxUnregisterDevice();
  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v4 = *(void **)(v3 + 7120);
  if ( v4 )
  {
    IoUninitializeWorkItem(*(PIO_WORKITEM *)(v3 + 7120));
    ExFreePoolWithTag(v4, 0x70627375u);
    *(_QWORD *)(v3 + 7120) = 0LL;
  }
}
