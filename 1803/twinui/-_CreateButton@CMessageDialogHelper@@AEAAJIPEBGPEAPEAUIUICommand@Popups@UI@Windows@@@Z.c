/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1800F5778
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1800F4C74 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180032E20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800A4248 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C47F4 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___1_Windows::UI::Popups::IUICommand_____ptr64___lambda_15226909e3727a721200a4d44fc78132___ @ 0x1800F47A8 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1802A2C00 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        const WCHAR *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 *v7; // rax
  int v8; // ebx
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rdi
  void *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  struct Windows::UI::Popups::IUICommand *v16; // rax
  __int64 v17; // rcx
  void *ppv; // [rsp+20h] [rbp-60h] BYREF
  struct Windows::UI::Popups::IUICommand *v20; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h]
  __int64 v24; // [rsp+48h] [rbp-38h]
  PROPVARIANT propvar; // [rsp+50h] [rbp-30h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h]

  v24 = -2LL;
  v22 = a3;
  *a4 = 0LL;
  v21 = 0LL;
  ppv = &v21;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&ppv);
  v8 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(this, v7);
  if ( v8 >= 0 )
  {
    *(_QWORD *)&propvar.vt = v21;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&propvar);
    propvar.hVal.QuadPart = (LONGLONG)this;
    v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___1_Windows::UI::Popups::IUICommand_____ptr64___lambda_15226909e3727a721200a4d44fc78132___(
           (__int64 *)&ppv,
           &propvar);
    v11 = *v9;
    v23 = *v9;
    *v9 = 0LL;
    v12 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
        (__int64)v12,
        v10);
    }
    v13 = *(_QWORD *)&propvar.vt;
    if ( *(_QWORD *)&propvar.vt )
    {
      *(_QWORD *)&propvar.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v20 = 0LL;
    v26 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&propvar,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v26,
           (__int64 *)&v20);
    v26 = 0LL;
    if ( v8 >= 0 )
    {
      v14 = (__int64)v20;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&propvar, &v22);
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 56LL))(v14, *(_QWORD *)(v15 + 24));
      v26 = 0LL;
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, __int64))(*(_QWORD *)v20 + 72LL))(
               v20,
               v11);
        if ( v8 >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          propvar.vt = 19;
          propvar.lVal = a2;
          v8 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v20 + 88LL))(
                   v20,
                   ppv);
            if ( v8 >= 0 )
            {
              v16 = v20;
              v20 = 0LL;
              *a4 = v16;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( v11 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v8;
}
