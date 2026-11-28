/*
 * XREFs of TcpipPowerCleanup @ 0x1C00EF824
 * Callers:
 *     TcpipPowerStartup @ 0x1C00EF9D8 (TcpipPowerStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPowerCleanup()
{
  if ( TcpipPowerHandlePowerState )
    ExUnregisterCallback(TcpipPowerHandlePowerState);
  if ( TcpipPowerCallbackPowerState )
    ObfDereferenceObject(TcpipPowerCallbackPowerState);
  if ( TcpipPowerHandleAcdcPowerSource )
    PoUnregisterPowerSettingCallback(TcpipPowerHandleAcdcPowerSource);
}
