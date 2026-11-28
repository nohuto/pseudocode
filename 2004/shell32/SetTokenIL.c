/*
 * XREFs of SetTokenIL @ 0x180557B6C
 * Callers:
 *     SetThreadIL @ 0x180557A70 (SetThreadIL.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 */

__int64 __fastcall SetTokenIL(HANDLE TokenHandle)
{
  signed int Error; // ebx
  DWORD LengthSid; // eax
  _QWORD TokenInformation[3]; // [rsp+20h] [rbp-18h] BYREF
  PSID pSid; // [rsp+48h] [rbp+10h] BYREF

  pSid = 0LL;
  if ( ConvertStringSidToSidW(L"LW", &pSid) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    TokenInformation[1] = 32LL;
    TokenInformation[0] = pSid;
    LengthSid = GetLengthSid(pSid);
    if ( SetTokenInformation(TokenHandle, TokenIntegrityLevel, TokenInformation, LengthSid + 16) )
      Error = 0;
    else
      Error = ResultFromKnownLastError();
    LocalFree(pSid);
  }
  return (unsigned int)Error;
}
