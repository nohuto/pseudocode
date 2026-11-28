/*
 * XREFs of AddAuditAccessObjectAce @ 0x1800F4AC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddAuditAccessObjectAce(
        PACL pAcl,
        DWORD dwAceRevision,
        DWORD AceFlags,
        DWORD AccessMask,
        GUID *ObjectTypeGuid,
        GUID *InheritedObjectTypeGuid,
        PSID pSid,
        BOOL bAuditSuccess,
        BOOL bAuditFailure)
{
  int v9; // eax

  v9 = RtlAddAuditAccessObjectAce(
         pAcl,
         dwAceRevision,
         AceFlags,
         AccessMask,
         ObjectTypeGuid,
         InheritedObjectTypeGuid,
         pSid,
         bAuditSuccess,
         bAuditFailure);
  if ( v9 >= 0 )
    return 1;
  if ( v9 == -1073741811 )
    RtlSetLastWin32Error(0x3ECu);
  else
    BaseSetLastNTError(v9);
  return 0;
}
