/*
 * XREFs of ?IsCurrentDisplayLanguage@CLanguageLogicSingleton@@QEBA_NPEBG@Z @ 0x18004F61C
 * Callers:
 *     ?EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x18004E970 (-EnumerateDisplayLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU_L.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Release@?$CTSmartObj@PEAVCDisplayLanguageLocalData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x18010ECCC (-Release@-$CTSmartObj@PEAVCDisplayLanguageLocalData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180226E14 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z @ 0x180228EF4 (-CreateInstance@CDisplayLanguageLocalData@@SAJPEAPEAV1@@Z.c)
 *     ?IsCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z @ 0x18022917C (-IsCurrentDisplayLanguage@CDisplayLanguageLocalData@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CLanguageLogicSingleton::IsCurrentDisplayLanguage(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  bool IsCurrentDisplayLanguage; // bl
  CDisplayLanguageLocalData *v5[2]; // [rsp+20h] [rbp-228h] BYREF
  unsigned __int16 v6[256]; // [rsp+30h] [rbp-218h] BYREF

  v5[1] = (CDisplayLanguageLocalData *)-2LL;
  IsCurrentDisplayLanguage = 0;
  v5[0] = 0LL;
  if ( (int)CDisplayLanguageLocalData::CreateInstance(v5) >= 0 )
  {
    memset_0(v6, 0, sizeof(v6));
    if ( GetLangDBStringProperty(Bcp47GetMuiForm, a2, 256, v6) >= 0 )
      IsCurrentDisplayLanguage = CDisplayLanguageLocalData::IsCurrentDisplayLanguage(v5[0], v6);
  }
  CTSmartObj<CDisplayLanguageLocalData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(v5);
  return IsCurrentDisplayLanguage;
}
