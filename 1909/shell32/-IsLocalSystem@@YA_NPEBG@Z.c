/*
 * XREFs of ?IsLocalSystem@@YA_NPEBG@Z @ 0x1804FBD74
 * Callers:
 *     TryToResetToRecommendedApp @ 0x1800386AC (TryToResetToRecommendedApp.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800AC32C (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsLocalSystem(const unsigned __int16 *a1)
{
  bool v1; // bl
  PSID Sid; // [rsp+38h] [rbp+10h] BYREF

  Sid = 0LL;
  v1 = 0;
  if ( ConvertStringSidToSidW(a1, &Sid) )
    v1 = IsWellKnownSid(Sid, WinLocalSystemSid);
  if ( Sid )
    LocalFree(Sid);
  return v1;
}
