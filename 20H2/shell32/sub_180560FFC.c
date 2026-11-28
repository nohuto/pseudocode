/*
 * XREFs of sub_180560FFC @ 0x180560FFC
 * Callers:
 *     sub_180561278 @ 0x180561278 (sub_180561278.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     CreateWellKnownSid @ 0x180113751 (CreateWellKnownSid.c)
 *     CheckTokenMembership @ 0x18011375D (CheckTokenMembership.c)
 *     DuplicateToken @ 0x1801142BB (DuplicateToken.c)
 */

_BOOL8 __fastcall sub_180560FFC(void *a1)
{
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid; // [rsp+24h] [rbp-74h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  if ( DuplicateToken(a1, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid = 68;
    if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      CheckTokenMembership(DuplicateTokenHandle, pSid, &IsMember);
    CloseHandle(DuplicateTokenHandle);
  }
  return IsMember;
}
