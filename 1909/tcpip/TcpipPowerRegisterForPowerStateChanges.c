/*
 * XREFs of TcpipPowerRegisterForPowerStateChanges @ 0x1C009E348
 * Callers:
 *     TcpipPowerStartup @ 0x1C009E2BC (TcpipPowerStartup.c)
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 */

NTSTATUS TcpipPowerRegisterForPowerStateChanges()
{
  NTSTATUS result; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ExCreateCallback(&TcpipPowerCallbackPowerState, &ObjectAttributes, 0, 0);
  if ( result >= 0 )
  {
    TcpipPowerHandlePowerState = ExRegisterCallback(
                                   TcpipPowerCallbackPowerState,
                                   (PCALLBACK_FUNCTION)TcpipPowerCallbackPowerStateChangeRoutine,
                                   0LL);
    return TcpipPowerHandlePowerState == 0LL ? 0xC0000001 : 0;
  }
  return result;
}
