/*
 * XREFs of _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x180414EB0
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x180418420 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_180418420.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1801A635C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802CDA40 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1804154C8 (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1804188D0 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1804194F0 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 *     SHLoadLibraryFromItem @ 0x180419AD8 (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator()(
        __int64 stage,
        unsigned int hr,
        IShellItem *psiLibrary,
        IShellItem *psiFolder,
        IShellItem *result,
        Windows::Internal::CResultBase *a6)
{
  Windows::Internal::CResultBase *v6; // r13
  char v7; // di
  HRESULT Owner; // ebx
  unsigned int v12; // edx
  const _GUID *v13; // r8
  CMessageDialogHelper *v14; // rcx
  HRESULT v15; // eax
  unsigned int v16; // eax
  bool *pfUserConfirmed; // [rsp+20h] [rbp-10h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+60h] [rbp+30h] BYREF
  bool fUserConfirmed; // [rsp+68h] [rbp+38h] BYREF

  v6 = a6;
  v7 = 1;
  Owner = (int)psiLibrary;
  if ( hr == 1 )
  {
    if ( (int)psiLibrary >= 0 )
    {
      fUserConfirmed = 0;
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner(
                (Windows::Internal::AsyncWindowOperation *)(stage + 16),
                (HWND__ **)&lock);
      if ( Owner < 0 )
        goto LABEL_12;
      Owner = CStorageLibraryUI::_ShowDialog(
                *(CStorageLibraryUI **)(stage + 8),
                (HWND__ *)lock.sync_,
                psiFolder,
                result,
                &fUserConfirmed);
      if ( Owner < 0 )
        goto LABEL_12;
      if ( fUserConfirmed )
      {
        lock.sync_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lock);
        Owner = SHLoadLibraryFromItem(psiFolder, v12, v13, (void **)&lock.sync_);
        if ( Owner >= 0 )
        {
          Owner = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, IShellItem *))&lock.sync_->DebugInfo[1].Type)(
                    lock.sync_,
                    result);
          if ( Owner >= 0 )
            Owner = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *))&lock.sync_->DebugInfo[2].Flags)(lock.sync_);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lock);
      }
      if ( Owner < 0 || !fUserConfirmed )
LABEL_12:
        v7 = 0;
      LOBYTE(v6[1]._wpAsyncInfo) = v7;
    }
  }
  else if ( hr == 2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (Microsoft::WRL::Wrappers::CriticalSection *)(*(_QWORD *)(stage + 8) + 72LL),
      &lock);
    v14 = *(CMessageDialogHelper **)(*(_QWORD *)(stage + 8) + 112LL);
    if ( v14 )
      Owner = CMessageDialogHelper::CancelMessageDialog(v14);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  }
  v15 = SharedConvertHResultToOpportunisticWinRTFileAPIError(
          Owner,
          hr,
          (unsigned int)psiLibrary,
          (unsigned int)psiFolder,
          pfUserConfirmed);
  v16 = Windows::Internal::CResultBase::MapErrorIfCanceled(v6, v15);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           (Windows::Internal::AsyncWindowOperation *)(stage + 16),
           hr,
           v16,
           v6);
}
