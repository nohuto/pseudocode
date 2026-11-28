/*
 * XREFs of AddAccessDeniedObjectAce @ 0x1800E0250
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddAccessDeniedObjectAce(
        PACL pAcl,
        DWORD dwAceRevision,
        DWORD AceFlags,
        DWORD AccessMask,
        GUID *ObjectTypeGuid,
        GUID *InheritedObjectTypeGuid,
        PSID pSid)
{
  int v7; // eax

  v7 = RtlAddAccessDeniedObjectAce(
         pAcl,
         dwAceRevision,
         AceFlags,
         AccessMask,
         ObjectTypeGuid,
         InheritedObjectTypeGuid,
         pSid);
  if ( v7 >= 0 )
    return 1;
  if ( v7 == -1073741811 )
    RtlSetLastWin32Error(0x3ECu);
  else
    BaseSetLastNTError(v7);
  return 0;
}
