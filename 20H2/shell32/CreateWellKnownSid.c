/*
 * XREFs of CreateWellKnownSid @ 0x180113751
 * Callers:
 *     sub_180560FFC @ 0x180560FFC (sub_180560FFC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return __imp_CreateWellKnownSid(WellKnownSidType, DomainSid, pSid, cbSid);
}
