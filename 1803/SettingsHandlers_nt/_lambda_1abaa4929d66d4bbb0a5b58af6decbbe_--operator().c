/*
 * XREFs of _lambda_1abaa4929d66d4bbb0a5b58af6decbbe_::operator() @ 0x18004E44C
 * Callers:
 *     ?IsLanguagePackInstalled@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x18004F764 (-IsLanguagePackInstalled@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 *     ?IsResourceInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z @ 0x180229200 (-IsResourceInstalled@CDisplayLanguageLocalData@@QEAAJPEBGPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1abaa4929d66d4bbb0a5b58af6decbbe_::operator()(__int64 a1)
{
  int Instance; // eax
  unsigned int IsResourceInstalled; // ebx
  __int64 v4; // rdx
  CDisplayLanguageLocalData *v6[2]; // [rsp+20h] [rbp-228h] BYREF
  unsigned __int16 v7[256]; // [rsp+30h] [rbp-218h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v6[1] = (CDisplayLanguageLocalData *)-2LL;
  v6[0] = 0LL;
  Instance = CDisplayLanguageLocalData::CreateInstance(v6);
  IsResourceInstalled = Instance;
  if ( Instance >= 0 )
  {
    memset_0(v7, 0, sizeof(v7));
    Instance = GetLangDBStringProperty(Bcp47GetMuiForm, **(const unsigned __int16 ***)a1, 256, v7);
    IsResourceInstalled = Instance;
    if ( Instance >= 0 )
    {
      IsResourceInstalled = CDisplayLanguageLocalData::IsResourceInstalled(v6[0], v7, *(bool **)(a1 + 8));
      goto LABEL_7;
    }
    v4 = 774LL;
  }
  else
  {
    v4 = 771LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\languagelogic.cpp",
    (const char *)(unsigned int)Instance,
    (int)v6[0]);
LABEL_7:
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v6);
  return IsResourceInstalled;
}
