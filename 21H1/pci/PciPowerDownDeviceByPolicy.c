/*
 * XREFs of PciPowerDownDeviceByPolicy @ 0x1C0005150
 * Callers:
 *     PciPowerDownDevice @ 0x1C0004248 (PciPowerDownDevice.c)
 *     PciKsrRecoveryCallback @ 0x1C0024274 (PciKsrRecoveryCallback.c)
 * Callees:
 *     PciCanDisableDeviceForPowerDown @ 0x1C000444C (PciCanDisableDeviceForPowerDown.c)
 *     PciDisableInterrupts @ 0x1C00044E8 (PciDisableInterrupts.c)
 *     PciDisconnectDevice @ 0x1C0004850 (PciDisconnectDevice.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0005294 (PciSetHardwarePowerStateDispatch.c)
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C000C290 (PciReadDeviceConfig.c)
 *     ExpressCheckForPendingTransactions @ 0x1C001D7C4 (ExpressCheckForPendingTransactions.c)
 *     ExpressWaitForPendingTransactions @ 0x1C001E06C (ExpressWaitForPendingTransactions.c)
 */

__int64 __fastcall PciPowerDownDeviceByPolicy(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  int CanDisableDeviceForPowerDown; // eax
  int v8; // edi
  bool v9; // zf
  __int64 v11; // r8
  _WORD v12[12]; // [rsp+20h] [rbp-18h] BYREF

  v12[0] = 0;
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown(a1, a2, a3);
  v8 = CanDisableDeviceForPowerDown;
  if ( CanDisableDeviceForPowerDown == 2 )
  {
    PciDisableInterrupts((_BYTE *)a1);
    return 0LL;
  }
  if ( CanDisableDeviceForPowerDown == 3 )
    return 0LL;
  PciDisableInterrupts((_BYTE *)a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 200) )
    goto LABEL_4;
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions();
    goto LABEL_4;
  }
  if ( PciSystemPrepareRebootForRecovery || !a4 || !(unsigned __int8)ExpressCheckForPendingTransactions() )
  {
LABEL_4:
    if ( !v8 )
    {
      v9 = PciSystemPrepareRebootForRecovery == 0;
      *(_DWORD *)(a1 + 1108) = 0;
      if ( v9 )
      {
        PciSetHardwarePowerStateDispatch(a1, a2);
      }
      else if ( (*(_QWORD *)(a1 + 1424) & 0x40000000000000LL) != 0 )
      {
        PciReadDeviceConfig(a1, v12, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
        v11 = (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4;
        v12[0] &= 0xFFFCu;
        PciWriteDeviceConfig(a1, v12, v11, 2LL);
      }
    }
    return 0LL;
  }
  if ( !v8 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1400), 0x40000000uLL);
  *(_QWORD *)(a1 + 1128) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1283) = 0;
  KeSetTimer((PKTIMER)(a1 + 1152), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1216));
  return 259LL;
}
