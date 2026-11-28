/*
 * XREFs of ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x18031FA58
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z @ 0x18031FC28 (-ShowTempProfileWarningDialogAndWait@@YAJPEAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x1804BDE94 (-ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800BF260 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18031DA58 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 */

__int64 __fastcall CMessageDialogHelper::ShowMessageDialogAndWait(CMessageDialogHelper *this, enum tagCOWAIT_FLAGS a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, char *); // [rsp+28h] [rbp-20h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 88);
  v4 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v8 = v2;
  if ( !*((_BYTE *)this + 128) )
  {
    v9 = 0LL;
    v5 = *((_QWORD *)this + 9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v5 + 120LL))(
           v5,
           &v9);
    if ( v4 >= 0 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 17);
      v4 = (**v9)(v9, &GUID_b8770535_6a4b_52b1_b578_f3cdc5007a1f, (char *)this + 136);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  if ( v4 >= 0 )
  {
    v6 = *((_QWORD *)this + 17);
    if ( v6 )
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(v6);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
  return (unsigned int)v4;
}
