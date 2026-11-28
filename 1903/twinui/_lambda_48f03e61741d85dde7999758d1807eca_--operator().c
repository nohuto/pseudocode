/*
 * XREFs of _lambda_48f03e61741d85dde7999758d1807eca_::operator() @ 0x18016A66C
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_48f03e61741d85dde7999758d1807eca___1_Windows::UI::Popups::IUICommand___::Invoke @ 0x18016AC50 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18016AC50.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18006B0C0 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A5384 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_48f03e61741d85dde7999758d1807eca_::operator()(Microsoft::WRL::WeakRef *pCommand, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  Microsoft::WRL::ComPtr<IInspectable> spLifetime; // [rsp+20h] [rbp-10h] BYREF
  __int64 v8; // [rsp+28h] [rbp-8h]
  unsigned int resid; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spId; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> spProperty; // [rsp+68h] [rbp+38h] BYREF

  v8 = -2LL;
  spLifetime.ptr_ = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>(
         pCommand,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&spLifetime);
  v5 = v4;
  if ( spLifetime.ptr_ && v4 >= 0 )
  {
    spId.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spId);
    v5 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IInspectable> *))(*(_QWORD *)a2 + 80LL))(a2, &spId);
    if ( v5 >= 0 )
    {
      spProperty.ptr_ = 0LL;
      v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(
             &spId,
             (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> >)&spProperty);
      if ( v5 >= 0 )
      {
        v5 = spProperty.ptr_->GetUInt32(spProperty.ptr_, &resid);
        if ( v5 >= 0 )
          LODWORD(pCommand[1].ptr_[10].__vftable) = resid;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProperty);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spId);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLifetime);
  return (unsigned int)v5;
}
