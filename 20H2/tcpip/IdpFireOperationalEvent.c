/*
 * XREFs of IdpFireOperationalEvent @ 0x1C025522C
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0188944 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01890A4 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
