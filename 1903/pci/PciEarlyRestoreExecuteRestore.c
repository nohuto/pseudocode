/*
 * XREFs of PciEarlyRestoreExecuteRestore @ 0x1C00136C0
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C00131B0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C00132EC (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C00134F0 (PciEarlyRestoreDevice.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciConnectDevice @ 0x1C0002BB0 (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003A30 (PciRestoreDeviceRegisters.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciIsSameResource @ 0x1C0016E10 (PciIsSameResource.c)
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  bool v2; // di
  __int64 v3; // rcx
  __int64 result; // rax
  _WORD v5[8]; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v6[272]; // [rsp+30h] [rbp-138h] BYREF

  memset(v6, 0, 0x104uLL);
  v2 = 0;
  PciReadDeviceConfig(a1, v5, 4u, 2u);
  if ( (*(_BYTE *)(a1 + 1064) & 4) != 0 )
    v2 = (v5[0] & 4) == 0;
  if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1416) + 8LL))(a1, v6) >= 0 )
  {
    LOBYTE(v3) = *(_BYTE *)(a1 + 48);
    if ( (unsigned __int8)PciIsSameResource(v3, v6, a1 + 208) )
    {
      if ( v2 )
      {
        v5[0] |= 4u;
        PciWriteDeviceConfig(a1, (__int64)v5, 4u, 2);
      }
      return 0LL;
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1416) + 16LL))(a1, a1 + 208);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1064);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      return 0LL;
    }
  }
  return result;
}
