/*
 * XREFs of sub_1C00067B0 @ 0x1C00067B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 */

void __fastcall sub_1C00067B0(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _KEVENT *Context)
{
  sub_1C00066F0(*(_QWORD *)(DeviceObject[8] + 1376LL), 4, 3, 36, (__int64)&unk_1C0015288, PowerState.SystemState);
  KeSetEvent(Context, 0, 0);
}
