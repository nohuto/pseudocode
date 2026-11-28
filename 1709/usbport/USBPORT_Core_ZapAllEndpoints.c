/*
 * XREFs of USBPORT_Core_ZapAllEndpoints @ 0x1C00040A4
 * Callers:
 *     USBPORT_ResumeUsbController @ 0x1C0003780 (USBPORT_ResumeUsbController.c)
 *     USBPORT_TurnUsbControllerOff @ 0x1C0003890 (USBPORT_TurnUsbControllerOff.c)
 * Callees:
 *     USBPORT_Core_WalkEndpointList @ 0x1C00041D8 (USBPORT_Core_WalkEndpointList.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_Core_ZapAllEndpoints(__int64 a1)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  KIRQL v5; // bl

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = *(_QWORD *)(v3 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v4 = 1164992890;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 0LL;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v1 + 1096) + 912LL) && (*(_DWORD *)(v1 + 1676) & 0x40) == 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4696));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v1 + 1096) + 912LL))(*(_QWORD *)(v1 + 1088));
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4696), v5);
  }
  return USBPORT_Core_WalkEndpointList(a1, USBPORT_Core_iZapEndpoint);
}
