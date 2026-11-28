/*
 * XREFs of AreAllAccessesGranted @ 0x180003E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AreAllAccessesGranted(DWORD GrantedAccess, DWORD DesiredAccess)
{
  return RtlAreAllAccessesGranted(GrantedAccess, DesiredAccess);
}
