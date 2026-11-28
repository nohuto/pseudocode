/*
 * XREFs of ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x180279154
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x180277F40 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x180279208 (-IsUiLanguageRtl@@YA_NXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::IsPenRightHanded(bool *rightHanded)
{
  const char *v3; // r9
  __int64 result; // rax
  const char *v5; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  int w32RightHanded; // [rsp+40h] [rbp+8h] BYREF

  *rightHanded = 1;
  w32RightHanded = 1;
  if ( !SystemParametersInfoW(0x1Bu, 0, &w32RightHanded, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x57Fu,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v3);
  *rightHanded = w32RightHanded == 1;
  try
  {
    if ( IsUiLanguageRtl() )
      *rightHanded = !*rightHanded;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x58Bu,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                           v5);
  }
  return result;
}
