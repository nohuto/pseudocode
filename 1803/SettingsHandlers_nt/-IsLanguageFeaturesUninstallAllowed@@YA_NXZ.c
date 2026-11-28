/*
 * XREFs of ?IsLanguageFeaturesUninstallAllowed@@YA_NXZ @ 0x180163F44
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EAFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char IsLanguageFeaturesUninstallAllowed(void)
{
  char v0; // bl
  bool v1; // di
  int PolicyData; // eax
  int v4[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0LL;
  v5 = 0LL;
  v0 = 1;
  v4[1] = 2;
  v4[0] = 1;
  if ( (int)((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, int *, __int64 *))PolicyManager_GetPolicy)(
              L"TextInput",
              L"AllowLanguageFeaturesUninstall",
              v4,
              &v7) >= 0 )
  {
    v1 = *(_DWORD *)(v7 + 16) == 1;
    PolicyData = PolicyManager_FreeGetPolicyData();
    v0 = v1;
    if ( PolicyData < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        18LL,
        (__int64)"shell\\cpls\\internationalsettings\\languagecomponentsinstaller\\languagecomponentsinstallerpolicies.h",
        (const char *)(unsigned int)PolicyData);
  }
  return v0;
}
