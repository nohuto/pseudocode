/*
 * XREFs of ?IsLastLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F7A8
 * Callers:
 *     ?get_IsEnabled@CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180047D60 (-get_IsEnabled@CLanguageMoveDownSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??1?$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ @ 0x18016212C (--1-$CAutoMemPtr@VCLanguagesHubData@@@@QEAA@XZ.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x180226974 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802269D4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z @ 0x180226A18 (-GetUserLanguagesListCount@CLanguagesHubData@@QEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CLanguageLogicSingleton::IsLastLanguage(CLanguageLogicSingleton *this, const WCHAR *a2)
{
  char v3; // bl
  int v5; // [rsp+30h] [rbp-138h] BYREF
  CLanguagesHubData *v6[3]; // [rsp+38h] [rbp-130h] BYREF
  WCHAR String2[128]; // [rsp+50h] [rbp-118h] BYREF

  v6[1] = (CLanguagesHubData *)-2LL;
  v6[0] = 0LL;
  if ( (int)CLanguagesHubData::CreateInstance(v6) < 0
    || (v5 = 0, (int)CLanguagesHubData::GetUserLanguagesListCount(v6[0], &v5) < 0)
    || (memset_0(String2, 0, sizeof(String2)),
        CLanguagesHubData::GetBcp47Tag(v6[0], v5 - 1, (unsigned __int16 *)String2) < 0)
    || (v3 = 1, CompareStringOrdinal(a2, -1, String2, -1, 1) != 2) )
  {
    v3 = 0;
  }
  CAutoMemPtr<CLanguagesHubData>::~CAutoMemPtr<CLanguagesHubData>(v6);
  return v3;
}
