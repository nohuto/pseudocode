/*
 * XREFs of PciEarlyRestoreExecuteRestore @ 0x1C0012BAC
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C0012830 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C0012964 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0012A94 (PciEarlyRestoreDevice.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciConnectDevice @ 0x1C0004280 (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004E40 (PciRestoreDeviceRegisters.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  __int64 result; // rax

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1352) + 16LL))(a1, a1 + 160);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1016);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      return 0LL;
    }
  }
  return result;
}
