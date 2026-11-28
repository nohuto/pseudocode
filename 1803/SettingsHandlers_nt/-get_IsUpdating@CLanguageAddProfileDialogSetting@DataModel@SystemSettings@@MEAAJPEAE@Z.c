/*
 * XREFs of ?get_IsUpdating@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180047DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CancelComponentPageLoadingTimer@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180040BC0 (-CancelComponentPageLoadingTimer@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@AEAA.c)
 *     ?Stop@?$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180046388 (-Stop@-$ActivityBase@VLanguagePackSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x180091DE4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::get_IsUpdating(
        SystemSettings::DataModel::CLanguageAddProfileDialogSetting *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((char *)this + 264, &v6);
  if ( *((_DWORD *)this + 60) == 1 )
  {
    if ( *((_BYTE *)this + 320) || *((_BYTE *)this + 321) )
      v4 = 1;
    if ( !v4 && **((_DWORD **)this + 50) == 1 )
    {
      SystemSettings::DataModel::CLanguageAddProfileDialogSetting::CancelComponentPageLoadingTimer((PTP_TIMER *)this - 12);
      wil::ActivityBase<LanguagePackSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (_QWORD *)this + 44,
        0);
    }
  }
  *a2 = v4;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&v6);
  return 0LL;
}
