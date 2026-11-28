/*
 * XREFs of ?HandleNotification@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043A00
 * Callers:
 *     <none>
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000678C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800126D8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetDisplayLanguageState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA?AW4DISPLAY_LANGUAGE_STATE@@PEBG@Z @ 0x1800419E8 (-GetDisplayLanguageState@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA-AW4DISP.c)
 *     ?IsLanguagePackAvailable@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_NW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180044AB0 (-IsLanguagePackAvailable@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEBA_NW4DISP.c)
 *     ?RefreshComponentPage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180045154 (-RefreshComponentPage@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::HandleNotification(
        RTL_SRWLOCK *this,
        struct _LanguageSettingNotificationItem *a2)
{
  __int64 v3; // rcx
  const unsigned __int16 *Ptr; // rdx
  unsigned int DisplayLanguageState; // eax
  __int64 v6; // rcx
  char v7; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *(_DWORD *)a2 == 3 )
  {
    SystemSettings::DataModel::CLanguageAddProfileDialogSetting::ClearFilter(this);
  }
  else if ( *(_DWORD *)a2 == 10 && LODWORD(this[42].Ptr) == 1 )
  {
    v7 = 0;
    wil::srwlock::lock_exclusive(this + 45, &v8);
    Ptr = (const unsigned __int16 *)this[49].Ptr;
    if ( Ptr )
    {
      DisplayLanguageState = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::GetDisplayLanguageState(
                               v3,
                               Ptr);
      LOBYTE(this[52].Ptr) = DisplayLanguageState == 11;
      LOBYTE(v6) = this[52].Ptr;
      if ( !(_BYTE)v6 )
        BYTE6(this[52].Ptr) = SystemSettings::DataModel::CLanguageAddProfileDialogSetting::IsLanguagePackAvailable(
                                v6,
                                DisplayLanguageState);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    if ( (*((int (__fastcall **)(RTL_SRWLOCK *, char *))this[12].Ptr + 12))(this + 12, &v7) >= 0 && !v7 )
      SystemSettings::DataModel::CLanguageAddProfileDialogSetting::RefreshComponentPage((SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)this);
  }
}
