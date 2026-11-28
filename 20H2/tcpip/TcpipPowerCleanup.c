/*
 * XREFs of TcpipPowerCleanup @ 0x1C00F0034
 * Callers:
 *     TcpipPowerStartup @ 0x1C00F01E8 (TcpipPowerStartup.c)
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
