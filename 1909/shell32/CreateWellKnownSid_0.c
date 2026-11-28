/*
 * XREFs of CreateWellKnownSid_0 @ 0x180107BB1
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180535AEC (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CreateWellKnownSid_0(WELL_KNOWN_SID_TYPE WellKnownSidType, PSID DomainSid, PSID pSid, DWORD *cbSid)
{
  return CreateWellKnownSid(WellKnownSidType, DomainSid, pSid, cbSid);
}
