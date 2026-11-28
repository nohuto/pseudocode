/*
 * XREFs of ?ClearFilter@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040BF8
 * Callers:
 *     ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043A00 (-HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_Languag.c)
 *     ?SetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180045960 (-SetProperty@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAU.c)
 *     ?SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDialogFlowState@123@@Z @ 0x180046B88 (-SwitchToState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAAJW4AddLanguageDial.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::ClearFilter(RTL_SRWLOCK *this)
{
  _WORD *Ptr; // rax
  RTL_SRWLOCK *v3; // [rsp+30h] [rbp+8h] BYREF

  wil::srwlock::lock_exclusive(this + 45, &v3);
  Ptr = this[46].Ptr;
  if ( Ptr )
    *Ptr = 0;
  this[47].Ptr = 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v3);
}
