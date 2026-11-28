/*
 * XREFs of CheckTokenMembershipEx @ 0x180068070
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __cdecl CheckTokenMembershipEx(HANDLE TokenHandle, PSID SidToCheck, DWORD Flags, PBOOL IsMember)
{
  NTSTATUS v5; // eax
  BOOL result; // eax
  NTSTATUS v7; // ecx
  BOOLEAN IsMembera; // [rsp+38h] [rbp+10h] BYREF

  if ( !SidToCheck || !IsMember )
  {
    v7 = -1073741811;
    goto LABEL_9;
  }
  *IsMember = 0;
  v5 = RtlCheckTokenMembershipEx(TokenHandle, SidToCheck, Flags, &IsMembera);
  if ( v5 < 0 )
  {
    v7 = v5;
LABEL_9:
    BaseSetLastNTError(v7);
    return 0;
  }
  result = 1;
  if ( IsMembera )
    *IsMember = 1;
  return result;
}
