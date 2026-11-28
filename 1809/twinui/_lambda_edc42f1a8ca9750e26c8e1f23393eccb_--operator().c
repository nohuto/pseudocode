/*
 * XREFs of _lambda_edc42f1a8ca9750e26c8e1f23393eccb_::operator() @ 0x18014EB20
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_edc42f1a8ca9750e26c8e1f23393eccb___1_Windows::UI::Popups::IUICommand_____ptr64_::Invoke @ 0x18014F120 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18014F120.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIPropertyValue@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001A0D8 (--$As@UIPropertyValue@Foundation@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005E948 (--$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_edc42f1a8ca9750e26c8e1f23393eccb_::operator()(Microsoft::WRL::WeakRef *a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  struct IInspectable *v7[2]; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+50h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v7[1] = (struct IInspectable *)-2LL;
  v7[0] = 0LL;
  v4 = Microsoft::WRL::WeakRef::As<IInspectable>(a1, v7);
  v5 = v4;
  if ( v7[0] && v4 >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v9);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::IPropertyValue>(&v9, &v10);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 96LL))(v10, &v8);
        if ( v5 >= 0 )
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 80LL) = v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v7);
  return (unsigned int)v5;
}
