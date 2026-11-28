/*
 * XREFs of sub_1C00029C0 @ 0x1C00029C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00031C0 @ 0x1C00031C0 (sub_1C00031C0.c)
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 */

void __fastcall sub_1C00029C0(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IRP *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v5; // rbx

  v5 = DeviceObject[8];
  sub_1C00055E0(*(_QWORD *)(v5 + 1376), 4, 3, 37, (__int64)&unk_1C0015298);
  PoStartNextPowerIrp(Context);
  *((_DWORD *)Context + 12) = IoStatus->Status;
  IofCompleteRequest(Context, 0);
  sub_1C00031C0(v5 + 8, Context);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 208), Context, 0x20u);
}
