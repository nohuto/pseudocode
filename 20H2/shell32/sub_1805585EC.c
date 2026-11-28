/*
 * XREFs of sub_1805585EC @ 0x1805585EC
 * Callers:
 *     sub_1805584F0 @ 0x1805584F0 (sub_1805584F0.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_1805585EC(HANDLE TokenHandle)
{
  signed int v2; // ebx
  DWORD LengthSid; // eax
  _QWORD TokenInformation[3]; // [rsp+20h] [rbp-18h] BYREF
  PSID pSid; // [rsp+48h] [rbp+10h] BYREF

  pSid = 0LL;
  if ( ConvertStringSidToSidW(L"LW", &pSid) || (v2 = sub_180036360(), v2 >= 0) )
  {
    TokenInformation[1] = 32LL;
    TokenInformation[0] = pSid;
    LengthSid = GetLengthSid(pSid);
    if ( SetTokenInformation(TokenHandle, TokenIntegrityLevel, TokenInformation, LengthSid + 16) )
      v2 = 0;
    else
      v2 = sub_180036360();
    LocalFree(pSid);
  }
  return (unsigned int)v2;
}
