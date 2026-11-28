/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180326078
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180323D84 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180267D84 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1803230B0 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeakRef@01@@Z @ 0x180323134 (--$AsWeak@VCObservableItemCollection@@@WRL@Microsoft@@YAJPEAVCObservableItemCollection@@PEAVWeak.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_48f03e61741d85dde7999758d1807eca___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_48f03e61741d85dde7999758d1807eca___1_Windows::UI::Popups::IUICommand___ @ 0x1803235D4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICommandInvokedH.c)
 */

__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        const unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 *v7; // rax
  int v8; // ebx
  void *v9; // rbx
  LPVOID v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned int v13; // r8d
  __int64 v14; // rbx
  HSTRING_HEADER *v15; // rax
  struct Windows::UI::Popups::IUICommand *v16; // rax
  void *v17; // rcx
  PROPVARIANT propvar; // [rsp+20h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h]
  const WCHAR *v21; // [rsp+40h] [rbp-30h] BYREF
  struct Windows::UI::Popups::IUICommand *v22; // [rsp+48h] [rbp-28h] BYREF
  void *ppv[2]; // [rsp+50h] [rbp-20h] BYREF
  void *v24; // [rsp+60h] [rbp-10h] BYREF

  *a4 = 0LL;
  v24 = 0LL;
  ppv[0] = &v24;
  v21 = a3;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)ppv);
  v8 = Microsoft::WRL::AsWeak<CObservableItemCollection>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, v7);
  if ( v8 >= 0 )
  {
    v9 = v24;
    ppv[0] = v24;
    if ( v24 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 8LL))(v24);
    ppv[1] = this;
    v10 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    v11 = 0LL;
    if ( v10 )
    {
      v12 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_48f03e61741d85dde7999758d1807eca___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_48f03e61741d85dde7999758d1807eca___1_Windows::UI::Popups::IUICommand___(
              (__int64)v10,
              ppv);
      v9 = ppv[0];
      v11 = v12;
    }
    if ( v9 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    v22 = 0LL;
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&propvar,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v20,
           (__int64 *)&v22);
    if ( v8 >= 0 )
    {
      v14 = (__int64)v22;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&propvar, &v21, v13);
      v8 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v14 + 56LL))(v14, v15[1].Reserved.Reserved1);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, __int64))(*(_QWORD *)v22 + 72LL))(
               v22,
               v11);
        if ( v8 >= 0 )
        {
          ppv[0] = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
          propvar.lVal = a2;
          propvar.vt = 19;
          v8 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v22 + 88LL))(
                   v22,
                   ppv[0]);
            if ( v8 >= 0 )
            {
              v16 = v22;
              v22 = 0LL;
              *a4 = v16;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v17 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v8;
}
