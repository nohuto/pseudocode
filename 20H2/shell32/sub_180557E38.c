/*
 * XREFs of sub_180557E38 @ 0x180557E38
 * Callers:
 *     sub_18050A0D0 @ 0x18050A0D0 (sub_18050A0D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180557E38(PSID pSid, DWORD *a2)
{
  unsigned int v4; // ebx
  PUCHAR SidSubAuthorityCount; // rax

  v4 = 0;
  if ( IsValidSid(pSid) && a2 )
  {
    SidSubAuthorityCount = GetSidSubAuthorityCount(pSid);
    *a2 = *GetSidSubAuthority(pSid, (unsigned int)*SidSubAuthorityCount - 1);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
