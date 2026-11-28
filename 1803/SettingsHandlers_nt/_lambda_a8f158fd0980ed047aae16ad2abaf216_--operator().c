/*
 * XREFs of _lambda_a8f158fd0980ed047aae16ad2abaf216_::operator() @ 0x18004E5EC
 * Callers:
 *     ?_GetLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x180047030 (-_GetLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJPEAPEAG.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18016212C (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x180226974 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802269D4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180226A18 (-GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a8f158fd0980ed047aae16ad2abaf216_::operator()(__int64 a1)
{
  int LangDBStringProperty; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  int v5; // edi
  BOOL bIgnoreCase; // [rsp+28h] [rbp-E0h]
  int v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  CLanguagesHubData *v9[3]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR String2[128]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR v11[128]; // [rsp+158h] [rbp+50h] BYREF
  WCHAR String1[256]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+470h] [rbp+368h]

  v9[1] = (CLanguagesHubData *)-2LL;
  v9[0] = 0LL;
  v8[0] = 0;
  memset_0(v11, 0, sizeof(v11));
  LangDBStringProperty = GetLangDBStringProperty(
                           Bcp47GetMuiForm,
                           **(const unsigned __int16 ***)a1,
                           128,
                           (unsigned __int16 *)v11);
  v3 = LangDBStringProperty;
  if ( LangDBStringProperty < 0 )
  {
    v4 = 695LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
      (const char *)(unsigned int)LangDBStringProperty,
      bIgnoreCase);
    goto LABEL_14;
  }
  LangDBStringProperty = CLanguagesHubData::CreateInstance(v9);
  v3 = LangDBStringProperty;
  if ( LangDBStringProperty < 0 )
  {
    v4 = 696LL;
    goto LABEL_19;
  }
  LangDBStringProperty = CLanguagesHubData::GetUserLanguagesListCount(v9[0], v8);
  v3 = LangDBStringProperty;
  if ( LangDBStringProperty < 0 )
  {
    v4 = 697LL;
    goto LABEL_19;
  }
  v5 = 0;
  if ( v8[0] > 0 )
  {
    while ( 1 )
    {
      memset_0(String2, 0, sizeof(String2));
      memset_0(String1, 0, sizeof(String1));
      LangDBStringProperty = CLanguagesHubData::GetBcp47Tag(v9[0], v5, (unsigned __int16 *)String2);
      v3 = LangDBStringProperty;
      if ( LangDBStringProperty < 0 )
        break;
      LangDBStringProperty = GetLangDBStringProperty(
                               Bcp47GetMuiForm,
                               (const unsigned __int16 *)String2,
                               256,
                               (unsigned __int16 *)String1);
      v3 = LangDBStringProperty;
      if ( LangDBStringProperty < 0 )
      {
        v4 = 708LL;
        goto LABEL_19;
      }
      if ( CompareStringOrdinal(**(LPCWCH **)a1, -1, String2, -1, 1) == 2 )
      {
        **(_BYTE **)(a1 + 8) = 1;
        goto LABEL_13;
      }
      if ( CompareStringOrdinal(String1, -1, v11, -1, 1) == 2 )
      {
        **(_BYTE **)(a1 + 8) = 0;
        goto LABEL_13;
      }
      if ( ++v5 >= v8[0] )
        goto LABEL_13;
    }
    v4 = 704LL;
    goto LABEL_19;
  }
LABEL_13:
  v3 = 0;
LABEL_14:
  CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(v9);
  return v3;
}
