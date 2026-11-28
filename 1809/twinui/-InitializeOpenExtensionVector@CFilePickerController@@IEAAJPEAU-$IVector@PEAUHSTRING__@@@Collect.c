/*
 * XREFs of ?InitializeOpenExtensionVector@CFilePickerController@@IEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x180328984
 * Callers:
 *     ?InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ @ 0x1803288A0 (-InitializeEmptyOpenExtensionVector@CFilePickerController@@IEAAJXZ.c)
 *     ?InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ @ 0x180328B0C (-InitializeOpenExtensionVectorFromParams@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1803145C4 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$Make@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@5678@@Z @ 0x180322890 (--$Make@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Intern_ea_180322890.c)
 *     ?_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@I@Z @ 0x1803326A4 (-_SetOpenFileTypes@CFilePickerController@@AEAAJPEAU-$IVector@PEAUHSTRING__@@@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFilePickerController::InitializeOpenExtensionVector(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rbx
  int v6; // r14d
  const unsigned __int16 *v7; // rdx
  HSTRING *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+28h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13[2]; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+48h] [rbp-28h] BYREF

  v13[1] = -2LL;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v12);
  if ( v4 >= 0 )
  {
    v13[0] = 0LL;
    if ( v12 )
    {
      v4 = CFilePickerController::_SetOpenFileTypes(a1, a2, v12);
    }
    else
    {
      v10 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v5 = 0LL;
      v10 = 0LL;
      Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::permission>(&v11);
      v6 = (v11 != 0) - 1;
      v4 = -2147024882;
      if ( v11 )
      {
        v4 = 0;
        v5 = v11;
        v11 = 0LL;
        v10 = v5;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
      if ( v6 != -1 )
      {
        v8 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[2])v7);
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v5 + 104LL))(v5, *v8);
        if ( v4 >= 0 )
          v4 = CFilePickerController::_SetOpenFileTypes(a1, v5, 1LL);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    if ( v4 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 480) )
      {
        v10 = 0LL;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
        v10 = *(_QWORD *)(a1 + 480);
        *(_QWORD *)(a1 + 480) = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  return (unsigned int)v4;
}
