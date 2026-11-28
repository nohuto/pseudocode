/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x18029329C
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180292998 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016C20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180085D20 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18008E72C (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013DEC8 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??$Make@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@V_lambda_48f03e61741d85dde7999758d1807eca_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@@12@$$QEAV_lambda_48f03e61741d85dde7999758d1807eca_@@@Z @ 0x1802925C0 (--$Make@U-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e6174.c)
 */

__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 *v7; // rax
  int v8; // edi
  __int64 *v9; // rax
  volatile int *v10; // rdx
  __int64 v11; // rbx
  __int64 *v12; // rcx
  unsigned int v13; // r8d
  __int64 v14; // rdi
  HSTRING_HEADER *v15; // rax
  struct Windows::UI::Popups::IUICommand *v16; // rax
  struct Windows::UI::Popups::IUICommand *v18; // [rsp+20h] [rbp-50h] BYREF
  void *ppv; // [rsp+28h] [rbp-48h] BYREF
  __int64 *v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]

  *a4 = 0LL;
  v21 = 0LL;
  v20 = &v21;
  ppv = a3;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v20);
  v8 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         v7);
  if ( v8 >= 0 )
  {
    *(_QWORD *)&propvar.vt = v21;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&propvar);
    propvar.hVal.QuadPart = (LONGLONG)this;
    v9 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::DelegateArgTraits<long (Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_48f03e61741d85dde7999758d1807eca_,-1,Windows::UI::Popups::IUICommand *>,_lambda_48f03e61741d85dde7999758d1807eca_>(
           (__int64 *)&v20,
           &propvar);
    v11 = *v9;
    *v9 = 0LL;
    v12 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
        (__int64)v12,
        v10);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&propvar);
    v18 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&propvar,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v23,
           (__int64 *)&v18);
    if ( v8 >= 0 )
    {
      v14 = (__int64)v18;
      v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (HSTRING_HEADER *)&propvar,
              (const WCHAR **)&ppv,
              v13);
      v8 = (*(__int64 (__fastcall **)(__int64, PVOID))(*(_QWORD *)v14 + 56LL))(v14, v15[1].Reserved.Reserved1);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, __int64))(*(_QWORD *)v18 + 72LL))(
               v18,
               v11);
        if ( v8 >= 0 )
        {
          ppv = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
          propvar.lVal = a2;
          propvar.vt = 19;
          v8 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v18 + 88LL))(
                   v18,
                   ppv);
            if ( v8 >= 0 )
            {
              v16 = v18;
              v18 = 0LL;
              *a4 = v16;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v21);
  return (unsigned int)v8;
}
