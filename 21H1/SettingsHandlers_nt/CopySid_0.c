/*
 * XREFs of CopySid_0 @ 0x18023613C
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18022E92C (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CopySid_0(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  return CopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
}
