/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x180159F5C
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x180159518 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800968A4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$Initialize@UIUserSettings@Internal@FamilySafety@Windows@@@?$GitPtrSupportsAgile@UIUserSettings@Internal@FamilySafety@Windows@@@Internal@Windows@@QEAAJAEBV?$ComPtr@UIUserSettings@Internal@FamilySafety@Windows@@@WRL@Microsoft@@@Z @ 0x18015837C (--$Initialize@UIUserSettings@Internal@FamilySafety@Windows@@@-$GitPtrSupportsAgile@UIUserSetting.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x180158EF8 (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  unsigned int v1; // edi
  __int64 v3; // rbx
  int ActivationFactory; // ebx
  __int64 v5; // rbx
  __int64 v6; // rax
  bool v7; // zf
  IUnknown *v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  const WCHAR *Reserved1; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h]
  _BYTE v14[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = 0;
  v10 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.FamilySafety.Internal.UserSettings",
    0x2Bu,
    0x2Au);
  v3 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, &v10);
  if ( ActivationFactory >= 0 )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    ActivationFactory = GetCurrentUserSidString((LPWSTR *)&hstringHeader);
    if ( ActivationFactory >= 0 )
    {
      v5 = v10;
      Reserved1 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
      v9 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v14, &Reserved1);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v5 + 48LL))(
                            v5,
                            *(_QWORD *)(v6 + 24),
                            &v9);
      if ( ActivationFactory >= 0 )
        Windows::Internal::GitPtrSupportsAgile<Windows::FamilySafety::Internal::IUserSettings>::Initialize<Windows::FamilySafety::Internal::IUserSettings>(
          (__int64 *)this + 10,
          &v9);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  v7 = ActivationFactory == -2147221164;
  if ( ActivationFactory == -2147221164 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 10);
    v7 = 1;
  }
  if ( !v7 )
    v1 = ActivationFactory;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v1;
}
