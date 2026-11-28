/*
 * XREFs of USBPORTRTPM_PoRequestCompletionD0 @ 0x1C0042E20
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x1C00070A4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_AddEvent @ 0x1C0043528 (USBPORTRTPM_AddEvent.c)
 */

void __fastcall USBPORTRTPM_PoRequestCompletionD0(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *v5; // rsi
  __int64 v8; // r8
  PIO_STATUS_BLOCK v9; // r8
  void *v10; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(int **)(DeviceObject + 64);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  v12 = 4;
  USBPORT_EtwWriteHcData1(DeviceObject, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v8, (__int64)&v12, 4);
  v9 = IoStatus;
  v5[1783] = PowerState.SystemState;
  v10 = *(void **)(DeviceObject + 64);
  if ( *((_QWORD *)v10 + 5) )
  {
    v11 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v11 = 758150258;
    *(_QWORD *)(v11 + 8) = v9->Status;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  USBPORTRTPM_AddEvent(v5 + 1534);
}
