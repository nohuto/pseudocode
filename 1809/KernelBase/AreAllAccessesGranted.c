/*
 * XREFs of AreAllAccessesGranted @ 0x180005570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAllAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAllAccessesGranted(GrantedAccess, DesiredAccess);
}
