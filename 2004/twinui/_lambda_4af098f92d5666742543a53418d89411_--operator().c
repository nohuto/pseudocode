/*
 * XREFs of _lambda_4af098f92d5666742543a53418d89411_::operator() @ 0x1803B89AC
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x1803B7F50 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411___ea_1803B7F50.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180016B3C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0090 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z @ 0x18028E2B4 (-MapErrorIfCanceled@CResultBase@Internal@Windows@@QEBAJJ@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1803B9504 (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 *     ?GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z @ 0x1803BA7B8 (-GetOwner@AsyncWindowOperation@Internal@Windows@@QEAAJPEAPEAUHWND__@@@Z.c)
 *     ?SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z @ 0x1803BCD4C (-SharedConvertHResultToOpportunisticWinRTFileAPIError@@YAJJ_NIIPEAX@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803BDA88 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 *     SHLoadLibraryFromItem @ 0x1803BDFF0 (SHLoadLibraryFromItem.c)
 */

__int64 __fastcall lambda_4af098f92d5666742543a53418d89411_::operator()(
        __int64 a1,
        unsigned int a2,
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
  unsigned int v16; // eax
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
      Owner = Windows::Internal::AsyncWindowOperation::GetOwner(
                (Windows::Internal::AsyncWindowOperation *)(a1 + 16),
                &v19);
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
      (_RTL_CRITICAL_SECTION **)&v19,
      (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(a1 + 8) + 72LL));
    v14 = *(CMessageDialogHelper **)(*(_QWORD *)(a1 + 8) + 112LL);
    if ( v14 )
      Owner = CMessageDialogHelper::CancelMessageDialog(v14);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)&v19);
  }
  v15 = SharedConvertHResultToOpportunisticWinRTFileAPIError(Owner, a2, a3, (unsigned int)a4, v18);
  v16 = Windows::Internal::CResultBase::MapErrorIfCanceled(v6, v15);
  return Windows::Internal::AsyncWindowOperation::ManageStage(a1 + 16, a2, v16, v6);
}
