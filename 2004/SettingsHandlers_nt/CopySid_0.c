/*
 * XREFs of CopySid_0 @ 0x1802379BC
 * Callers:
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x1802301AC (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CopySid_0(DWORD nDestinationSidLength, PSID pDestinationSid, PSID pSourceSid)
{
  return CopySid(nDestinationSidLength, pDestinationSid, pSourceSid);
}
