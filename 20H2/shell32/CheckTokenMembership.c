/*
 * XREFs of CheckTokenMembership @ 0x18011375D
 * Callers:
 *     sub_180560FFC @ 0x180560FFC (sub_180560FFC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return __imp_CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
