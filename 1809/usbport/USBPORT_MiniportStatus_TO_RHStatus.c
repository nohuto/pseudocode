/*
 * XREFs of USBPORT_MiniportStatus_TO_RHStatus @ 0x1C000AF34
 * Callers:
 *     USBPORT_RootHub_StandardCommand @ 0x1C000920C (USBPORT_RootHub_StandardCommand.c)
 *     USBPORT_RootHub_PortRequest @ 0x1C000AD38 (USBPORT_RootHub_PortRequest.c)
 *     USBPORT_RootHub_ClassCommand @ 0x1C000E600 (USBPORT_RootHub_ClassCommand.c)
 *     USBPORT_RootHub_HubRequest @ 0x1C003ADA8 (USBPORT_RootHub_HubRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MiniportStatus_TO_RHStatus(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    LOBYTE(result) = a1 != 1;
    return (unsigned int)(result + 1);
  }
  return result;
}
