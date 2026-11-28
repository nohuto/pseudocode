/*
 * XREFs of LookupAccountSidA @ 0x180130790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LookupAccountSidA(
        LPCSTR lpSystemName,
        PSID Sid,
        LPSTR Name,
        LPDWORD cchName,
        LPSTR ReferencedDomainName,
        LPDWORD cchReferencedDomainName,
        PSID_NAME_USE peUse)
{
  if ( Name )
    *Name = 0;
  if ( ReferencedDomainName )
    *ReferencedDomainName = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
