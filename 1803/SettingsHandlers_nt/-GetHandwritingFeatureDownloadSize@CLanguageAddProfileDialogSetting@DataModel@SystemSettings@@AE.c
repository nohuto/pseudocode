/*
 * XREFs of ?GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x180041A1C
 * Callers:
 *     ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180043AD0 (-HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 *     ?UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180046E6C (-UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@J@std@@@std@@U_Iterator_base0@2@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180015A40 (-_Tidy@-$vector@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@J@std@@@std.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?GetPayloadTypesToInstall@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@CAX_N00AEAV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@Z @ 0x180041D04 (-GetPayloadTypesToInstall@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@CAX_N00AEAV.c)
 *     ??$GetMinimumPayloadStateForBestMatches@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@CLanguageFeaturesOnDemandSingleton@@QEBA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@3@1@Z @ 0x18016A2DC (--$GetMinimumPayloadStateForBestMatches@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_type.c)
 *     ?GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@3@@Z @ 0x18016BB6C (-GetDownloadSizeForBestMatches@CLanguageFeaturesOnDemandSingleton@@QEBA_KAEBV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetHandwritingFeatureDownloadSize(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this,
        unsigned __int16 *a2,
        __int64 a3)
{
  __int64 DownloadSizeForBestMatches; // rdi
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+30h] [rbp-40h]
  __int64 v9; // [rsp+38h] [rbp-38h]
  void *v10[4]; // [rsp+40h] [rbp-30h] BYREF

  v9 = -2LL;
  DownloadSizeForBestMatches = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  LOBYTE(a3) = 1;
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetPayloadTypesToInstall(0LL, 0LL, a3, &v7);
  std::wstring::wstring(v10, a2);
  v5 = CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<enum PayloadType>>>>(
         &CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
         v10,
         v7,
         *((_QWORD *)&v7 + 1));
  std::wstring::~wstring(v10);
  if ( (unsigned int)(v5 - 5) > 1 )
  {
    std::wstring::wstring(v10, a2);
    DownloadSizeForBestMatches = CLanguageFeaturesOnDemandSingleton::GetDownloadSizeForBestMatches(
                                   &CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton,
                                   v10,
                                   &v7);
    std::wstring::~wstring(v10);
  }
  std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)&v7);
  return DownloadSizeForBestMatches;
}
