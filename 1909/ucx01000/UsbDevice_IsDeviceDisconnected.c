/*
 * XREFs of UsbDevice_IsDeviceDisconnected @ 0x1C000D200
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall UsbDevice_IsDeviceDisconnected(__int64 a1)
{
  return *(_BYTE *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                      WdfDriverGlobals,
                      a1,
                      off_1C00240C0)
                  + 396);
}
