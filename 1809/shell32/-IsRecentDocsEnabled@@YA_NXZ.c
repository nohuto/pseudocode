/*
 * XREFs of ?IsRecentDocsEnabled@@YA_NXZ @ 0x18055B4D4
 * Callers:
 *     ?ShouldShowRecent@HomeFolderSettings@@SA_NXZ @ 0x18055BA0C (-ShouldShowRecent@HomeFolderSettings@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x1801178C8 (IsPolicyManager_GetPolicyPresent.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180197CAC (--1last_error_context@wil@@QEAA@XZ.c)
 */

bool IsRecentDocsEnabled(void)
{
  LSTATUS ValueFromHKCUHKLM; // eax
  int v1; // ecx
  bool v2; // di
  int Policy; // eax
  _DWORD *v4; // rbx
  _BYTE v6[4]; // [rsp+30h] [rbp-20h] BYREF
  DWORD LastError; // [rsp+34h] [rbp-1Ch]
  _DWORD *v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h] BYREF

  LODWORD(v8) = 4;
  ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                        L"Start_TrackDocs",
                        24,
                        0LL,
                        &v9,
                        (DWORD *)&v8);
  v1 = v9;
  v2 = 1;
  if ( ValueFromHKCUHKLM )
    v1 = 1;
  if ( !v1 )
    return 0;
  if ( IsPolicyManager_GetPolicyPresent() )
  {
    v8 = 0LL;
    v9 = 0x100000001LL;
    Policy = PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v9, &v8);
    v4 = v8;
    if ( Policy < 0 || !v8[1] )
    {
      HIDWORD(v9) = 2;
      if ( v8 )
      {
        v6[0] = 0;
        LastError = GetLastError();
        PolicyManager_FreeGetPolicyData(v4);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v6);
      }
      v8 = 0LL;
      PolicyManager_GetPolicy(L"Start", L"HideRecentJumplists", &v9, &v8);
      v4 = v8;
    }
    if ( v4 )
    {
      if ( v4[1] && v4[2] == 1 )
        v2 = v4[4] == 0;
      PolicyManager_FreeGetPolicyData(v4);
    }
  }
  return v2;
}
