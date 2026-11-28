/*
 * XREFs of ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180041660 (-DoGenericAsyncWork@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?Invoke@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044730 (-Invoke@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180044790 (-Invoke@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180045960 (-SetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?CancelComponentPageLoadingTimer@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040BC0 (-CancelComponentPageLoadingTimer@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAA.c)
 *     ?ClearFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040BF8 (-ClearFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?GetSelectedLanguage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18004347C (-GetSelectedLanguage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?RefreshDialog@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800451C0 (-RefreshDialog@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?SetSelectedLanguage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180045D94 (-SetSelectedLanguage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180046E6C (-UpdateComponentInfo@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SwitchToState(
        volatile __int32 *a1,
        __int32 a2)
{
  int SelectedLanguage; // edi
  unsigned __int16 *v5; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+38h] [rbp-10h]

  SelectedLanguage = 0;
  if ( _InterlockedExchange(a1 + 84, a2) != a2 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v5 = 0LL;
        v6 = 0LL;
        v7 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
        v6 = -1LL;
        v7 = -1LL;
        SelectedLanguage = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetSelectedLanguage(
                             (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)a1,
                             &v5);
        if ( SelectedLanguage >= 0 )
          SystemSettings::DataModel::CLanguageAddProfileDialogSetting::UpdateComponentInfo(
            (SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)a1,
            v5);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v5);
      }
    }
    else
    {
      SystemSettings::DataModel::CLanguageAddProfileDialogSetting::ClearFilter((RTL_SRWLOCK *)a1);
      SystemSettings::DataModel::CLanguageAddProfileDialogSetting::CancelComponentPageLoadingTimer((PTP_TIMER *)a1);
      SelectedLanguage = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::SetSelectedLanguage(
                           (RTL_SRWLOCK *)a1,
                           0LL);
    }
    SystemSettings::DataModel::CLanguageAddProfileDialogSetting::RefreshDialog((SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)a1);
  }
  return (unsigned int)SelectedLanguage;
}
