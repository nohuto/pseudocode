/*
 * XREFs of ?UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180046E6C
 * Callers:
 *     ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88 (-SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDial.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetDisplayLanguageState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA?AW4DISPLAY_LANGUAGE_STATE@@PEBG@Z @ 0x1800419E8 (-GetDisplayLanguageState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA-AW4DISP.c)
 *     ?GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x180041A1C (-GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AE.c)
 *     ?GetSpeechFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x18004351C (-GetSpeechFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KP.c)
 *     ?IsLanguagePackAvailable@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_NW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180044AB0 (-IsLanguagePackAvailable@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_NW4DISP.c)
 *     ?IsSearchingForFeatures@CLanguageFeaturesOnDemandSingleton@@QEBA_NXZ @ 0x18016C01C (-IsSearchingForFeatures@CLanguageFeaturesOnDemandSingleton@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::UpdateComponentInfo(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this,
        unsigned __int16 *a2)
{
  __int64 v4; // rcx
  int DisplayLanguageState; // eax
  __int64 v6; // rcx
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting *v7; // rcx
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting *v8; // rcx
  __int64 v9; // r8
  bool v10; // al
  _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF

  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 45, &v12);
  DisplayLanguageState = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetDisplayLanguageState(v4, a2);
  *((_BYTE *)this + 416) = DisplayLanguageState == 11;
  if ( !*((_BYTE *)this + 416) )
    *((_BYTE *)this + 422) = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::IsLanguagePackAvailable(
                               v6,
                               DisplayLanguageState);
  *((_BYTE *)this + 417) = CLanguageFeaturesOnDemandSingleton::IsSearchingForFeatures((CLanguageFeaturesOnDemandSingleton *)&CLanguageFeaturesOnDemandSingleton::s_languageFeaturesOnDemandSingleton);
  if ( !*((_BYTE *)this + 417) && CLanguageSettings::s_fIsAdminAccount )
  {
    *((_QWORD *)this + 53) = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetSpeechFeatureDownloadSize(
                               v7,
                               a2);
    *((_QWORD *)this + 54) = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetHandwritingFeatureDownloadSize(
                               v8,
                               a2,
                               v9);
  }
  if ( *((_BYTE *)this + 416) || *((_BYTE *)this + 417) )
  {
    pftDueTime = (_FILETIME)-200000000LL;
    SetThreadpoolTimer(*((PTP_TIMER *)this + 55), &pftDueTime, 0, 0x3E8u);
  }
  *((_BYTE *)this + 418) = 1;
  v10 = CLanguageSettings::s_fIsAdminAccount;
  *((_BYTE *)this + 421) = CLanguageSettings::s_fIsAdminAccount;
  *((_BYTE *)this + 420) = v10;
  *((_BYTE *)this + 419) = v10;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
}
