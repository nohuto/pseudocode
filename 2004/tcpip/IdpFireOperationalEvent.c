/*
 * XREFs of IdpFireOperationalEvent @ 0x1C025322C
 * Callers:
 *     IdpCreateStateEntry @ 0x1C0187BA4 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C0188304 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
