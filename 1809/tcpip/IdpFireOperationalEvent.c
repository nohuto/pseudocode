/*
 * XREFs of IdpFireOperationalEvent @ 0x1C0251498
 * Callers:
 *     IdpCreateStateEntry @ 0x1C019FF34 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01A0680 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
