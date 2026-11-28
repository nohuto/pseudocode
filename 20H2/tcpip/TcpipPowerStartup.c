/*
 * XREFs of TcpipPowerStartup @ 0x1C00F01E8
 * Callers:
 *     DriverEntry @ 0x1C025E1B0 (DriverEntry.c)
 * Callees:
 *     TcpipPowerCleanup @ 0x1C00F0034 (TcpipPowerCleanup.c)
 *     TcpipPowerRegisterForPowerStateChanges @ 0x1C00F008C (TcpipPowerRegisterForPowerStateChanges.c)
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
         (PDEVICE_OBJECT)TcpipDeviceObject,
         &GUID_ACDC_POWER_SOURCE,
         (PPOWER_SETTING_CALLBACK)TcpipPowerSettingCallback,
         0LL,
         &TcpipPowerHandleAcdcPowerSource);
  if ( v0 < 0 || (v0 = TcpipPowerRegisterForPowerStateChanges(), v0 < 0) )
    TcpipPowerCleanup();
  else
    return 0;
  return (unsigned int)v0;
}
