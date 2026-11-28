/*
 * XREFs of IsWow64GuestMachineSupported @ 0x180107CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __cdecl IsWow64GuestMachineSupported(USHORT WowGuestMachine, BOOL *MachineIsSupported)
{
  NTSTATUS v3; // eax
  BOOLEAN IsWowGuestMachineSupported; // [rsp+40h] [rbp+18h] BYREF

  v3 = RtlWow64IsWowGuestMachineSupported(WowGuestMachine, &IsWowGuestMachineSupported);
  if ( v3 < 0 )
    return v3 | 0x10000000;
  *MachineIsSupported = IsWowGuestMachineSupported;
  return 0;
}
