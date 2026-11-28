/*
 * XREFs of wil::ResultFromException__lambda_92afcdfd42a9a90db8569288f542dcc4___ @ 0x18004D0AC
 * Callers:
 *     ?UninstallLanguageExtensionPackIfApplicable@CLanguageLogicSingleton@@IEAAJPEBG@Z @ 0x180050D00 (-UninstallLanguageExtensionPackIfApplicable@CLanguageLogicSingleton@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UninstallLanguage@CLanguageExperiencePackUninstaller@@QEBAJPEBG@Z @ 0x180055098 (-UninstallLanguage@CLanguageExperiencePackUninstaller@@QEBAJPEBG@Z.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_92afcdfd42a9a90db8569288f542dcc4___(const unsigned __int16 ***a1)
{
  int v1; // eax
  wil *v2; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void **v5; // [rsp+40h] [rbp+8h] BYREF

  try
  {
    v5 = &CLanguageExperiencePackUninstaller::`vftable';
    v1 = CLanguageExperiencePackUninstaller::UninstallLanguage((CLanguageExperiencePackUninstaller *)&v5, **a1);
    v2 = retaddr;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1165LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
        (const char *)(unsigned int)v1);
      JUMPOUT(0x18004D0FFLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return result;
}
