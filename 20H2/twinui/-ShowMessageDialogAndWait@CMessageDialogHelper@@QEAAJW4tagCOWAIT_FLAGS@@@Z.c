/*
 * XREFs of ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802930CC
 * Callers:
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x180292AD0 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x1803B3464 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x1803BE2F8 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008DF6C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C0CC4 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18013D268 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 */

__int64 __fastcall CMessageDialogHelper::ShowMessageDialogAndWait(CMessageDialogHelper *this, enum tagCOWAIT_FLAGS a2)
{
  int v3; // ebx
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, char *); // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v10, (_RTL_CRITICAL_SECTION *)((char *)this + 88));
  if ( !*((_BYTE *)this + 128) )
  {
    v9 = 0LL;
    v4 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v4 + 120LL))(
           v4,
           &v9);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
      v3 = (**v9)(v9, &GUID_b8770535_6a4b_52b1_b578_f3cdc5007a1f, (char *)this + 136);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( v3 >= 0 )
  {
    v7 = *((_QWORD *)this + 17);
    if ( v7 )
      v3 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
             v7,
             v5,
             v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  return (unsigned int)v3;
}
