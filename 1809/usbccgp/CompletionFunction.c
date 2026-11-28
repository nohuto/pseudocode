/*
 * XREFs of CompletionFunction @ 0x1C0002A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 */

void __fastcall CompletionFunction(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v5; // rbx

  v5 = DeviceObject[8];
  PoStartNextPowerIrp(Context);
  *((_DWORD *)Context + 12) = IoStatus->Status;
  IofCompleteRequest(Context, 0);
  sub_1C00031C0(v5 + 8, Context);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 208), Context, 0x20u);
}
