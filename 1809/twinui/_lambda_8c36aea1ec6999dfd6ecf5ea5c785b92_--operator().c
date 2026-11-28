/*
 * XREFs of _lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator() @ 0x1803CC7AC
 * Callers:
 *     Windows::Internal::COperationLambda2_Windows::Internal::CCallAsyncStagedLambda__lambda_8c36aea1ec6999dfd6ecf5ea5c785b92____Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x1803CFCA0 (Windows--Internal--COperationLambda2_Windows--Internal--CCallAsyncStagedLambda__lam_ea_1803CFCA0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000EF08 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180044C78 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x18013C8A0 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x1802A3BB4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1803CD0BC (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803D0230 (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803D0D44 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 *     SHLoadLibraryFromItem @ 0x1803D128C (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_8c36aea1ec6999dfd6ecf5ea5c785b92_::operator()(
        __int64 a1,
        int a2,
        signed int a3,
        struct IShellItem *a4,
        struct IShellItem *a5,
        Windows::Internal::CResultBase *a6)
{
  Windows::Internal::CResultBase *v6; // r13
  char v7; // di
  int Owner; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  CMessageDialogHelper *v14; // rcx
  int v15; // eax
  int v16; // eax
  bool *v18; // [rsp+20h] [rbp-10h]
  HWND v19; // [rsp+60h] [rbp+30h] BYREF
  bool v20; // [rsp+68h] [rbp+38h] BYREF

  v6 = a6;
  v7 = 1;
  Owner = a3;
  if ( a2 == 1 )
  {
    if ( a3 >= 0 )
    {
      v20 = 0;
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner((HWND *)(a1 + 16), &v19);
      if ( Owner < 0 )
        goto LABEL_12;
      Owner = CStorageLibraryUI::_ShowDialog(*(CStorageLibraryUI **)(a1 + 8), v19, a4, a5, &v20);
      if ( Owner < 0 )
        goto LABEL_12;
      if ( v20 )
      {
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        Owner = SHLoadLibraryFromItem(a4, v12, v13, &v19);
        if ( Owner >= 0 )
        {
          Owner = (*(__int64 (__fastcall **)(HWND, struct IShellItem *))(*(_QWORD *)v19 + 48LL))(v19, a5);
          if ( Owner >= 0 )
            Owner = (*(__int64 (__fastcall **)(HWND))(*(_QWORD *)v19 + 136LL))(v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      if ( Owner < 0 || !v20 )
LABEL_12:
        v7 = 0;
      *((_BYTE *)v6 + 16) = v7;
    }
  }
  else if ( a2 == 2 )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(
      (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 8) + 72LL),
      (_RTL_CRITICAL_SECTION **)&v19);
    v14 = *(CMessageDialogHelper **)(*(_QWORD *)(a1 + 8) + 112LL);
    if ( v14 )
      Owner = CMessageDialogHelper::CancelMessageDialog(v14);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v19);
  }
  v15 = SharedConvertHResultToOpportunisticWinRTFileAPIError(Owner, a2, a3, (unsigned int)a4, v18);
  v16 = Windows::Internal::CResultBase::MapErrorIfCanceled(v6, v15);
  return Windows::Internal::AsyncWindowOperation::ManageStage(
           a1 + 16,
           a2,
           v16,
           (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v6);
}
