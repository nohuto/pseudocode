/*
 * XREFs of LookupAccountSidW @ 0x1801307D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall LookupAccountSidW(
        LPCWSTR lpSystemName,
        PSID Sid,
        LPWSTR Name,
        LPDWORD cchName,
        LPWSTR ReferencedDomainName,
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
