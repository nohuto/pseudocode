/*
 * XREFs of TcpipPowerRegisterForPowerStateChanges @ 0x1C00EF87C
 * Callers:
 *     TcpipPowerStartup @ 0x1C00EF9D8 (TcpipPowerStartup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpipPowerRegisterForPowerStateChanges()
{
  NTSTATUS result; // eax
  _UNICODE_STRING v1; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v1 = 0LL;
  RtlInitUnicodeString(&v1, L"\\Callback\\PowerState");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &v1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ExCreateCallback((PCALLBACK_OBJECT *)&TcpipPowerCallbackPowerState, &ObjectAttributes, 0, 0);
  if ( result >= 0 )
  {
    TcpipPowerHandlePowerState = ExRegisterCallback(
                                   (PCALLBACK_OBJECT)TcpipPowerCallbackPowerState,
                                   (PCALLBACK_FUNCTION)TcpipPowerCallbackPowerStateChangeRoutine,
                                   0LL);
    return TcpipPowerHandlePowerState == 0LL ? 0xC0000001 : 0;
  }
  return result;
}
