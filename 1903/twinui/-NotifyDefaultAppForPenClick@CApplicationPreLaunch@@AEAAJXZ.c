/*
 * XREFs of ?NotifyDefaultAppForPenClick@CApplicationPreLaunch@@AEAAJXZ @ 0x1800BDC4C
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ @ 0x18003BCF8 (-RuntimeClassInitialize@CApplicationPreLaunch@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z @ 0x1800BDB74 (-NotifyDefaultApp@CApplicationPreLaunch@@AEAAXPEBG0_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180150C6C (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 */

__int64 __fastcall CApplicationPreLaunch::NotifyDefaultAppForPenClick(CApplicationPreLaunch *this)
{
  HRESULT DWORD; // ebx
  Windows::Internal::StateRepository::IApplicationStatics *ptr; // rbx
  Microsoft::WRL::Details::Dummy v3; // r8
  __int64 v4; // rax
  Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> *v5; // rbx
  Windows::Internal::StateRepository::IApplication *v6; // rbx
  Windows::Internal::StateRepository::IPackage *v7; // rbx
  const wchar_t *StringRawBuffer; // rax
  CApplicationPreLaunch *v9; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplication> application; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Application *> > applications; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::Wrappers::HString pfn; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+38h] [rbp-48h] BYREF
  unsigned int overrideValue; // [rsp+40h] [rbp-40h] BYREF
  unsigned int size; // [rsp+44h] [rbp-3Ch] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> applicationStatics; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v18; // [rsp+50h] [rbp-30h] BYREF

  application.ptr_ = (Windows::Internal::StateRepository::IApplication *)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard";
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock",
            L"Override",
            &overrideValue);
  if ( DWORD >= 0 && overrideValue == 9 )
  {
    applicationStatics.ptr_ = 0LL;
    v18.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v18,
      RuntimeClass_Windows_Internal_StateRepository_Application,
      0x2Du,
      0x2Cu);
    DWORD = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
              v18.hstr_,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics> >)&applicationStatics);
    if ( DWORD >= 0 )
    {
      applications.ptr_ = 0LL;
      ptr = applicationStatics.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applications);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v18, (const wchar_t **)&application, v3);
      DWORD = ptr->FindByApplicationUserModelId(ptr, *(HSTRING__ **)(v4 + 24), &applications.ptr_);
      if ( DWORD >= 0 )
      {
        DWORD = applications.ptr_->get_Size(applications.ptr_, &size);
        if ( DWORD >= 0 && size == 1 )
        {
          application.ptr_ = 0LL;
          v5 = applications.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&application);
          DWORD = v5->GetAt(v5, 0, &application.ptr_);
          if ( DWORD >= 0 )
          {
            package.ptr_ = 0LL;
            v6 = application.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
            DWORD = v6->GetPackage(v6, &package.ptr_);
            if ( DWORD >= 0 )
            {
              pfn.hstr_ = 0LL;
              v7 = package.ptr_;
              WindowsDeleteString(0LL);
              pfn.hstr_ = 0LL;
              DWORD = v7->get_PackageFullName(v7, &pfn.hstr_);
              if ( DWORD >= 0 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(pfn.hstr_, 0LL);
                CApplicationPreLaunch::NotifyDefaultApp(
                  v9,
                  L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard",
                  StringRawBuffer,
                  0);
              }
              WindowsDeleteString(pfn.hstr_);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&application);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applications);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&applicationStatics);
  }
  return (unsigned int)DWORD;
}
