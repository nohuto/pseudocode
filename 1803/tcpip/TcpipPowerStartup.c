/*
 * XREFs of TcpipPowerStartup @ 0x1C00E9078
 * Callers:
 *     DriverEntry @ 0x1C0238078 (DriverEntry.c)
 * Callees:
 *     TcpipPowerRegisterForPowerStateChanges @ 0x1C00E8F44 (TcpipPowerRegisterForPowerStateChanges.c)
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
  {
    if ( TcpipPowerHandlePowerState )
      ExUnregisterCallback(TcpipPowerHandlePowerState);
    if ( TcpipPowerCallbackPowerState )
      ObfDereferenceObject(TcpipPowerCallbackPowerState);
    if ( TcpipPowerHandleAcdcPowerSource )
      PoUnregisterPowerSettingCallback(TcpipPowerHandleAcdcPowerSource);
  }
  else
  {
    return 0;
  }
  return (unsigned int)v0;
}
