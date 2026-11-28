/*
 * XREFs of ?IsRecentDocsEnabled@@YA_NXZ @ 0x1804E3164
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x1804E35E4 (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     SHRestricted @ 0x18003B9C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyIntPresent @ 0x1800E7120 (IsPolicyManager_GetPolicyIntPresent.c)
 *     ?ReadStartPageSetting@@YAKPEBGK@Z @ 0x1804E32A4 (-ReadStartPageSetting@@YAKPEBGK@Z.c)
 */

bool IsRecentDocsEnabled(void)
{
  unsigned int v0; // edx
  const unsigned __int16 *v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  if ( SHRestricted(REST_NORECENTDOCSHISTORY) || !ReadStartPageSetting(v1, v0) )
    return 0;
  v3 = 0;
  return !IsPolicyManager_GetPolicyIntPresent()
      || (int)PolicyManager_GetPolicyInt(L"Start", L"HideRecentJumplists", &v3) < 0
      || v3 == 0;
}
