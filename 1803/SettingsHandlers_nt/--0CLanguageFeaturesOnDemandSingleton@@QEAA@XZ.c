/*
 * XREFs of ??0CLanguageFeaturesOnDemandSingleton@@QEAA@XZ @ 0x180008BF8
 * Callers:
 *     _dynamic_initializer_for__CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton__ @ 0x180002600 (_dynamic_initializer_for__CLanguageFeaturesOnDemandSingleton--s_languageFeaturesOnDemandSingleto.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x1800068E0 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 */

// Hidden C++ exception states: #wind=3
CLanguageFeaturesOnDemandSingleton *__fastcall CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton(
        CLanguageFeaturesOnDemandSingleton *this)
{
  CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_18046DC68 = 0;
  qword_18046DC70 = 0LL;
  word_18046DC88 = 0;
  byte_18046DC8A = 0;
  InitializeCriticalSectionEx(&stru_18046DC90, 0, 0);
  dword_18046DCB8 = 0;
  InitializeCriticalSectionEx(&stru_18046DCC0, 0, 0);
  qword_18046DCE8 = 0LL;
  byte_18046DCF0 = 0;
  qword_18046DCF8 = 0LL;
  dword_18046DD00 = -2147418113;
  qword_18046DC80 = (__int64)&qword_18046DC78;
  qword_18046DC78 = (__int64)&qword_18046DC78;
  CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton = &CLanguageFeaturesOnDemandSingleton::`vftable';
  InitializeSRWLock(&stru_18046DD08);
  qword_18046DD10 = 0LL;
  qword_18046DD18 = 0LL;
  xmmword_18046DD20 = 0LL;
  xmmword_18046DD30 = 0LL;
  *(_QWORD *)&xmmword_18046DD30 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode();
  xmmword_18046DD40 = 0LL;
  dword_18046DC68 = 2;
  return (CLanguageFeaturesOnDemandSingleton *)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton;
}
