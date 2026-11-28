/*
 * XREFs of ?GetValue@CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x18003D100
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800AD0DC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800BE78C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::GetValue(
        SystemSettings::DataModel::CAdvancedKeyboardOption *this)
{
  __int64 v1; // rax
  const WCHAR *v2; // rbx
  const char *v3; // r9
  __int64 v4; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int pvParam; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 11);
  pvParam = 0;
  v2 = *(const WCHAR **)(v1 + 32);
  if ( CompareStringOrdinal(v2, -1, L"EnableInputLanguageSwitching", -1, 1) == 2 )
  {
    if ( !SystemParametersInfoW(0x104Eu, 0, &pvParam, 0) )
    {
      v4 = 1031LL;
LABEL_7:
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)v4,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        v3);
    }
  }
  else
  {
    if ( CompareStringOrdinal(v2, -1, L"EnableLanguageBarSelection", -1, 1) != 2 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x40F,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)0x80004001LL,
        bIgnoreCase);
      return pvParam != 0;
    }
    if ( !SystemParametersInfoW(0x1050u, 0, &pvParam, 0) )
    {
      v4 = 1035LL;
      goto LABEL_7;
    }
  }
  return pvParam != 0;
}
