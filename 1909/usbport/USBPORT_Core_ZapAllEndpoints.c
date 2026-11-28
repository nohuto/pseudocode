/*
 * XREFs of USBPORT_Core_ZapAllEndpoints @ 0x1C000482C
 * Callers:
 *     USBPORT_TurnUsbControllerOff @ 0x1C0003A80 (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_ResumeUsbController @ 0x1C000536C (USBPORT_ResumeUsbController.c)
 * Callees:
 *     USBPORT_Core_WalkEndpointList @ 0x1C0004900 (USBPORT_Core_WalkEndpointList.c)
 *     MPf_HaltController @ 0x1C0004AD4 (MPf_HaltController.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_Core_ZapAllEndpoints(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rdx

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
  MPf_HaltController(v1);
  return USBPORT_Core_WalkEndpointList(a1, USBPORT_Core_iZapEndpoint);
}
