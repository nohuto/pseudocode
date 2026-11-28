/*
 * XREFs of USBPORTRTPM_PoRequestCompletionDx @ 0x1C003FF30
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x1C0007CA4 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_AddEvent @ 0x1C0040544 (USBPORTRTPM_AddEvent.c)
 */

void __fastcall USBPORTRTPM_PoRequestCompletionDx(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *v5; // rdi
  __int64 v8; // r8
  int *v9; // r9
  PIO_STATUS_BLOCK v10; // r8
  void *v11; // rdx
  __int64 v12; // rcx
  int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(int **)(DeviceObject + 64);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  if ( PowerState.SystemState == PowerSystemSleeping3 )
  {
    v14 = 6;
    v9 = &v14;
  }
  else
  {
    v13 = 5;
    v9 = &v13;
  }
  USBPORT_EtwWriteHcData1(DeviceObject, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v8, (__int64)v9, 4);
  v10 = IoStatus;
  v5[1783] = PowerState.SystemState;
  v11 = *(void **)(DeviceObject + 64);
  if ( *((_QWORD *)v11 + 5) )
  {
    v12 = *((_QWORD *)v11 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v11 + 6) & *((_DWORD *)v11 + 8));
    *(_DWORD *)v12 = 760771698;
    *(_QWORD *)(v12 + 8) = v10->Status;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  USBPORTRTPM_AddEvent(v5 + 1534);
}
