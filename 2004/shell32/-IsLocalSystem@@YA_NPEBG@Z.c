/*
 * XREFs of ?IsLocalSystem@@YA_NPEBG@Z @ 0x1800A8548
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800528B4 (QueryUserAssocAndVerifyHash.c)
 *     TryToResetToRecommendedApp @ 0x1800BE3D8 (TryToResetToRecommendedApp.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x1804DC8E4 (-close_reset@-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsLocalSystem(LPCWSTR StringSid)
{
  bool v1; // bl
  PSID Sid[3]; // [rsp+20h] [rbp-18h] BYREF

  Sid[1] = (PSID)-2LL;
  v1 = 0;
  Sid[0] = 0LL;
  if ( ConvertStringSidToSidW(StringSid, Sid) )
    v1 = IsWellKnownSid(Sid[0], WinLocalSystemSid);
  if ( Sid[0] )
    LocalFree(Sid[0]);
  return v1;
}
