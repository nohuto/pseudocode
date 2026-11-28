/*
 * XREFs of UsbDevice_GetLastTransferTimestamp @ 0x1C0008600
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UsbDevice_GetLastTransferTimestamp(__int64 a1, __int64 a2)
{
  return *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a2,
                       off_1C00220C0)
                   + 408);
}
