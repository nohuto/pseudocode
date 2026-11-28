/*
 * XREFs of ?GetLatestFeaturesChangeStamp@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@CAJPEAUWNF_CHANGE_STAMP_STRUCT@wil@@0@Z @ 0x18003B7A0
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x18010640C (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x18010802C (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::GetLatestFeaturesChangeStamp(
        bool *a1,
        bool *a2,
        __int64 a3,
        struct wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  int v5; // ebx
  struct wil::WNF_CHANGE_STAMP_STRUCT *v6; // r9
  __int64 v7; // rdx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct _WNF_STATE_NAME v11; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v11.Data[0]) = 0;
  v5 = wil::wnf_query_nothrow((wil *)&WNF_LANG_FOD_INSTALLATION_STARTED, &v11, a2, a4);
  if ( v5 < 0 )
  {
    v7 = 124LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\Language\\lib\\LanguageSpecificOptionSingleton.h",
      (const char *)(unsigned int)v5,
      v9);
    return (unsigned int)v5;
  }
  v5 = wil::wnf_query_nothrow((wil *)&WNF_FOD_STATE_CHANGE, &v11, a1, v6);
  if ( v5 < 0 )
  {
    v7 = 125LL;
    goto LABEL_3;
  }
  return 0LL;
}
