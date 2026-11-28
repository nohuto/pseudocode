/*
 * XREFs of ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CAJW4MiracastConnectionError@@@Z @ 0x180312FA4
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803123D8 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800AB534 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?ShowToast@@YAJPEBG0PEAU?$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEAUIInspectable@@@Foundation@Windows@@@Z @ 0x180310A78 (-ShowToast@@YAJPEBG0PEAU-$ITypedEventHandler@PEAVToastNotification@Notifications@UI@Windows@@PEA.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__IInspectable_____ptr64_::_)(Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b303b976bb74089857c98ccfa45ee18b__&___ptr64__1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b303b976bb74089857c98ccfa45ee18b__&___ptr64__1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_ @ 0x1803113F4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_1803113F4.c)
 */

__int64 DevicesCharmProjectionManager::ShowProjectConnectionErrorToast()
{
  void *v0; // rax
  __int64 v1; // rdi
  signed int v2; // ebx
  unsigned __int16 *v4[3]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v5[3]; // [rsp+38h] [rbp-18h] BYREF

  v0 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v1 = 0LL;
  if ( v0 )
    v1 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification_____ptr64_Windows::UI::Notifications::IToastNotification_____ptr64__IInspectable_____ptr64_::___Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b303b976bb74089857c98ccfa45ee18b______ptr64__1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b303b976bb74089857c98ccfa45ee18b______ptr64__1_Windows::UI::Notifications::IToastNotification_____ptr64_IInspectable_____ptr64_((__int64)v0);
  v2 = v1 == 0 ? 0x8007000E : 0;
  if ( v1 )
  {
    memset(v5, 0, sizeof(v5));
    v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
           (WCHAR **)v5,
           (HINSTANCE)&_ImageBase,
           9585LL);
    if ( v2 >= 0 )
    {
      memset(v4, 0, sizeof(v4));
      v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (WCHAR **)v4,
             (HINSTANCE)&_ImageBase,
             9586LL);
      if ( v2 >= 0 )
        v2 = ShowToast((const WCHAR *)v5[0], (const WCHAR *)v4[0], v1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return (unsigned int)v2;
}
