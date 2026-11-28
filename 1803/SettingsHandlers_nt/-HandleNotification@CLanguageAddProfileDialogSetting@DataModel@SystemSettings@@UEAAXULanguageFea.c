/*
 * XREFs of ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180043AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x180041A1C (-GetHandwritingFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AE.c)
 *     ?GetSpeechFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KPEBG@Z @ 0x18004351C (-GetSpeechFeatureDownloadSize@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_KP.c)
 *     ?RefreshComponentPage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180045154 (-RefreshComponentPage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::HandleNotification(__int64 a1, _DWORD *a2)
{
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting *v3; // rcx
  unsigned __int16 *v4; // rdx
  SystemSettings::DataModel::CLanguageAddProfileDialogSetting *v5; // rcx
  __int64 v6; // r8
  char v7; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( !*a2 && *(_DWORD *)(a1 + 304) == 1 )
  {
    v7 = 0;
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(a1 + 328), &v8);
    v4 = *(unsigned __int16 **)(a1 + 360);
    if ( v4 && CLanguageSettings::s_fIsAdminAccount )
    {
      *(_QWORD *)(a1 + 392) = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetSpeechFeatureDownloadSize(
                                v3,
                                v4);
      *(_QWORD *)(a1 + 400) = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetHandwritingFeatureDownloadSize(
                                v5,
                                *(unsigned __int16 **)(a1 + 360),
                                v6);
    }
    *(_BYTE *)(a1 + 385) = 0;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)(a1 + 64) + 96LL))(a1 + 64, &v7) >= 0 && !v7 )
      SystemSettings::DataModel::CLanguageAddProfileDialogSetting::RefreshComponentPage((SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)(a1 - 32));
  }
}
