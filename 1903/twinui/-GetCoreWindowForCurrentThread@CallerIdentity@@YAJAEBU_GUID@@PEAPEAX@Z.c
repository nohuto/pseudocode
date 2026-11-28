/*
 * XREFs of ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18004781C
 * Callers:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1800477A8 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800478E0 (--$GetActivationFactory@V-$ComPtr@UICoreWindowStatic@Core@UI@Windows@@@WRL@Microsoft@@@Foundatio.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCurrentThread(const _GUID *ppv, void **riid)
{
  int v3; // ebx
  int v5; // eax
  Windows::UI::Core::ICoreWindow *ptr; // rcx
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow> spWindow; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowStatic> spCoreWindow; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  *riid = 0LL;
  spCoreWindow.ptr_ = 0LL;
  if ( WindowsCreateStringReference(RuntimeClass_Windows_UI_Core_CoreWindow, 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowStatic>>(
         string,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowStatic> >)&spCoreWindow);
  if ( v3 >= 0 )
  {
    spWindow.ptr_ = 0LL;
    spCoreWindow.ptr_->GetForCurrentThread(spCoreWindow.ptr_, (Windows::UI::Core::ICoreWindow **)&spWindow);
    if ( spWindow.ptr_ )
    {
      v5 = spWindow.ptr_->QueryInterface(spWindow.ptr_, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, riid);
      ptr = spWindow.ptr_;
      v3 = v5;
      if ( spWindow.ptr_ )
      {
        spWindow.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
    else
    {
      v3 = -2147023728;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCoreWindow);
  return (unsigned int)v3;
}
