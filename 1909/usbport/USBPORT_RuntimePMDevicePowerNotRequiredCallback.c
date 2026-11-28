/*
 * XREFs of USBPORT_RuntimePMDevicePowerNotRequiredCallback @ 0x1C00432F0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x1C0005D94 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_AddEvent @ 0x1C00434E8 (USBPORTRTPM_AddEvent.c)
 */

__int64 __fastcall USBPORT_RuntimePMDevicePowerNotRequiredCallback(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v7 = 1;
  USBPORT_EtwWriteHcData1(a1, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v3, (__int64)&v7, 4);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 1850766450;
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  USBPORTRTPM_AddEvent((PVOID)(v1 + 6136));
  return PoFxCompleteDevicePowerNotRequired(*(_QWORD *)(v1 + 6088));
}
