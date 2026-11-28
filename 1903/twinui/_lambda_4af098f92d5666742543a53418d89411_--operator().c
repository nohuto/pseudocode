/*
 * XREFs of _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803ECD74
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x1803EC4A0 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803EC4A0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180083568 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1800A0E5C (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802C0404 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1803ED74C (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803F0860 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803F152C (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 *     SHLoadLibraryFromItem @ 0x1803F1A7C (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_4af098f92d5666742543a53418d89411_::operator()(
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
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lock);
        Owner = SHLoadLibraryFromItem(psiFolder, v12, v13, (void **)&lock.sync_);
        if ( Owner >= 0 )
        {
          Owner = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, IShellItem *))&lock.sync_->DebugInfo[1].Type)(
                    lock.sync_,
                    result);
          if ( Owner >= 0 )
            Owner = (*(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *))&lock.sync_->DebugInfo[2].Flags)(lock.sync_);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&lock);
      }
      if ( Owner < 0 || !fUserConfirmed )
LABEL_12:
        v7 = 0;
      LOBYTE(v6[1].m_asyncInfoWeak) = v7;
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
