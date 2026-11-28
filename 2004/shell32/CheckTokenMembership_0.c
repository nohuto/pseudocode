/*
 * XREFs of CheckTokenMembership_0 @ 0x18011388D
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x18056056C (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall CheckTokenMembership_0(HANDLE TokenHandle, PSID SidToCheck, PBOOL IsMember)
{
  return CheckTokenMembership(TokenHandle, SidToCheck, IsMember);
}
