/*
 * XREFs of ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180535AEC
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180535CB8 (LUAIsUserUACAdmin.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     CreateWellKnownSid_0 @ 0x180107BB1 (CreateWellKnownSid_0.c)
 *     CheckTokenMembership_0 @ 0x180107BBD (CheckTokenMembership_0.c)
 *     DuplicateToken_0 @ 0x1801085A5 (DuplicateToken_0.c)
 */

_BOOL8 __fastcall _LUAIsTokenAdmin(void *a1)
{
  BOOL IsMember; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid; // [rsp+24h] [rbp-74h] BYREF
  HANDLE DuplicateTokenHandle; // [rsp+28h] [rbp-70h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF

  IsMember = 0;
  if ( DuplicateToken_0(a1, SecurityIdentification, &DuplicateTokenHandle) )
  {
    cbSid = 68;
    if ( CreateWellKnownSid_0(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
      CheckTokenMembership_0(DuplicateTokenHandle, pSid, &IsMember);
    CloseHandle(DuplicateTokenHandle);
  }
  return IsMember;
}
