/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801CD738
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801CCC84 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002E1A4 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180035F5C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18006620C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180066250 (--1WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800B8B10 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  __int64 v2; // rbx
  int ActivationFactory; // ebx
  Windows::FamilySafety::Internal::IUserSettingsFactory *ptr; // rbx
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  Windows::FamilySafety::Internal::IUserSettings *v7; // rsi
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v8; // rdi
  wchar_t *strRef; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::FamilySafety::Internal::IUserSettings> spUserSettings; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<Windows::FamilySafety::Internal::IUserSettingsFactory> spUserSettingsFactory; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > spszUserSid; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+58h] [rbp-28h] BYREF

  spUserSettingsFactory.ptr_ = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&spszUserSid,
    RuntimeClass_Windows_FamilySafety_Internal_UserSettings,
    0x2Bu,
    0x2Au);
  v2 = v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUserSettingsFactory);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, &spUserSettingsFactory);
  if ( ActivationFactory >= 0 )
  {
    memset(&spszUserSid, 0, sizeof(spszUserSid));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszUserSid);
    spszUserSid._cchStringData = -1LL;
    spszUserSid._cchStringDataCapacity = -1LL;
    ActivationFactory = GetCurrentUserSidString(&spszUserSid._pszStringData);
    if ( ActivationFactory >= 0 )
    {
      spUserSettings.ptr_ = 0LL;
      ptr = spUserSettingsFactory.ptr_;
      strRef = spszUserSid._pszStringData;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUserSettings);
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const wchar_t **)&strRef, v5);
      ActivationFactory = ptr->Create(ptr, *(HSTRING__ **)(v6 + 24), &spUserSettings.ptr_);
      if ( ActivationFactory >= 0 )
      {
        v7 = spUserSettings.ptr_;
        strRef = (wchar_t *)&this->_gitPtrWPCSettings;
        v8 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> *)&strRef);
        if ( v7 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v8);
          RoGetAgileReference(
            AGILEREFERENCE_DEFAULT,
            &GUID_f49db551_2e53_4a90_8896_0122e803ac77,
            v7,
            (IAgileReference **)v8);
        }
        else
        {
          strRef = 0LL;
          Microsoft::WRL::ComPtr<IAgileReference>::operator=(
            (Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)v8,
            (Microsoft::WRL::ComPtr<CRefCountedObject<ShellExperienceAppidRegistration> > *)&strRef);
          Microsoft::WRL::WeakRef::~WeakRef((Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *)&strRef);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUserSettings);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&spszUserSid);
  }
  if ( ActivationFactory == -2147221164 )
  {
    AgileGitPtr::Revoke((Windows::Internal::GitPtrSupportsAgile<Windows::UI::Notifications::IToastNotification> *)&this->_gitPtrWPCSettings);
    ActivationFactory = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spUserSettingsFactory);
  return (unsigned int)ActivationFactory;
}
