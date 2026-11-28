/*
 * XREFs of ?AdjustTokenIntegrity@@YAJKPEAX@Z @ 0x180416D20
 * Callers:
 *     ?_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z @ 0x180416E0C (-_CreateRestrictedTokenFromSpecifiedToken@@YAJKPEAXPEAPEAX@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall AdjustTokenIntegrity(DWORD dwIntegrityLevel, void *hToken)
{
  int Error; // ebx
  void *psid; // [rsp+60h] [rbp+17h] BYREF
  _TOKEN_MANDATORY_LABEL tokenlabel; // [rsp+68h] [rbp+1Fh] BYREF
  _SID_IDENTIFIER_AUTHORITY authority; // [rsp+78h] [rbp+2Fh] BYREF

  *(_WORD *)&authority.Value[4] = 4096;
  *(_DWORD *)authority.Value = 0;
  if ( AllocateAndInitializeSid(&authority, 1u, dwIntegrityLevel, 0, 0, 0, 0, 0, 0, 0, &psid)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    *(_QWORD *)&tokenlabel.Label.Attributes = 96LL;
    tokenlabel.Label.Sid = psid;
    if ( SetTokenInformation(hToken, TokenIntegrityLevel, &tokenlabel, 0x10u) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    FreeSid(psid);
  }
  return (unsigned int)Error;
}
