/*
 * XREFs of TcpipPowerStartup @ 0x1C00B4B10
 * Callers:
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     TcpipPowerRegisterForPowerStateChanges @ 0x1C00B4B9C (TcpipPowerRegisterForPowerStateChanges.c)
 *     TcpipPowerCleanup @ 0x1C013009C (TcpipPowerCleanup.c)
 */

__int64 TcpipPowerStartup()
{
  NTSTATUS v0; // ebx

  TcpipPowerHandleAcdcPowerSource = 0LL;
  TcpipPowerHandlePowerState = 0LL;
  TcpipPowerCallbackPowerState = 0LL;
  TcpipPowerSource = 3;
  TcpipPowerLastPowerStateTransition = 2;
  v0 = PoRegisterPowerSettingCallback(
         TcpipDeviceObject,
         &GUID_ACDC_POWER_SOURCE,
         TcpipPowerSettingCallback,
         0LL,
         &TcpipPowerHandleAcdcPowerSource);
  if ( v0 < 0 || (v0 = TcpipPowerRegisterForPowerStateChanges(), v0 < 0) )
    TcpipPowerCleanup();
  else
    return 0;
  return (unsigned int)v0;
}
