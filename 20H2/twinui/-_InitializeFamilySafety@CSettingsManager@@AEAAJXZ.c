/*
 * XREFs of ?_InitializeFamilySafety@CSettingsManager@@AEAAJXZ @ 0x1801AF820
 * Callers:
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801AECC0 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013E84 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800408F0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18005A81C (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z @ 0x18005F26C (-GetCurrentUserSidString@@YAJPEAPEAG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008249C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180096590 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x18011C988 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 */

__int64 __fastcall CSettingsManager::_InitializeFamilySafety(CSettingsManager *this)
{
  __int64 v2; // rbx
  int ActivationFactory; // ebx
  __int64 v4; // rbx
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  IUnknown *v7; // rsi
  __int64 *v8; // rax
  IAgileReference **v9; // rdi
  __int64 v10; // rcx
  __int64 *Reserved1; // [rsp+20h] [rbp-60h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-58h] BYREF
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER v17; // [rsp+58h] [rbp-28h] BYREF

  v14 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.FamilySafety.Internal.UserSettings",
    0x2Bu,
    0x2Au);
  v2 = v16;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_8b1a038b_cedc_45e1_bd56_4a0e71105406, &v14);
  if ( ActivationFactory >= 0 )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
    ActivationFactory = GetCurrentUserSidString((LPWSTR *)&hstringHeader);
    if ( ActivationFactory >= 0 )
    {
      pUnk = 0LL;
      v4 = v14;
      Reserved1 = (__int64 *)hstringHeader.Reserved.Reserved1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, (const WCHAR **)&Reserved1, v5);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v4 + 48LL))(
                            v4,
                            v6[1].Reserved.Reserved1,
                            &pUnk);
      if ( ActivationFactory >= 0 )
      {
        v7 = pUnk;
        Reserved1 = (__int64 *)((char *)this + 80);
        v8 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&Reserved1);
        v9 = (IAgileReference **)v8;
        if ( v7 )
        {
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v8);
          RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_f49db551_2e53_4a90_8896_0122e803ac77, v7, v9);
        }
        else
        {
          v10 = *v8;
          *v8 = 0LL;
          Reserved1 = 0LL;
          if ( v10 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&Reserved1);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
  }
  if ( ActivationFactory == -2147221164 )
  {
    AgileGitPtr::Revoke((CSettingsManager *)((char *)this + 80));
    ActivationFactory = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return (unsigned int)ActivationFactory;
}
