/*
 * XREFs of ?RuntimeClassInitialize@CAddFolderSuggestionActivatedArgs@@QEAAJPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@W4AddFolderSuggestionLibraryType@AddFolderSuggestion@Internal@5@PEAXPEAUHSTRING__@@@Z @ 0x1803CFD60
 * Callers:
 *     ??$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@5@AEAW4AddFolderSuggestionLibraryType@345@PEAXAEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIAddFolderSuggestionActivatedArgs@AddFolderSuggestion@Internal@Windows@@AEAPEAU?$IVectorView@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@6@AEAW4AddFolderSuggestionLibraryType@456@$$QEAPEAXAEAPEAUHSTRING__@@@Z @ 0x1803CBA84 (--$MakeAndInitialize@VCAddFolderSuggestionActivatedArgs@@UIAddFolderSuggestionActivatedArgs@AddF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000B538 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800682F0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18006AED0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@1234@Upermission@01234@@Z @ 0x1803CC3D0 (--0-$Vector@PEAUIStorageFolder@Storage@Windows@@U-$DefaultEqualityPredicate@PEAUIStorageFolder@S.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1803CFA44 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@.c)
 */

__int64 __fastcall CAddFolderSuggestionActivatedArgs::RuntimeClassInitialize(
        __int64 a1,
        IUnknown *a2,
        __int64 a3,
        void *a4,
        HSTRING string)
{
  int v6; // ebx
  unsigned __int32 AgileReference; // ebx
  __int64 v10; // rdx
  HANDLE CurrentProcess; // rdi
  const char *v12; // r9
  __int64 *v14; // rsi
  void *v15; // rax
  __int64 v16; // rdi
  __int64 (__fastcall ***v17)(_QWORD, GUID *, IUnknown **); // rbx
  HRESULT v18; // eax
  __int64 v19; // rdx
  IUnknown *pUnk; // [rsp+40h] [rbp-18h] BYREF
  __int64 v21; // [rsp+48h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = a3;
  wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsageToService(a1, (__int64)a2, a3);
  *(_DWORD *)(a1 + 256) = v6;
  *(_DWORD *)(a1 + 272) = 2;
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 232));
  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_6a8c9209_6392_5b08_aee9_f2add7decc49,
                     a2,
                     (IAgileReference **)(a1 + 232));
  if ( (AgileReference & 0x80000000) == 0 )
  {
    CurrentProcess = GetCurrentProcess();
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)(a1 + 264),
      0LL);
    if ( !DuplicateHandle(CurrentProcess, a4, CurrentProcess, (LPHANDLE)(a1 + 264), 0, 0, 2u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x55,
               (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
               v12);
    v14 = (__int64 *)(a1 + 240);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 240));
    *(_QWORD *)(a1 + 240) = 0LL;
    v21 = 0LL;
    v15 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = 0LL;
    if ( v15 )
    {
      v16 = Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>((__int64)v15);
      v21 = v16;
    }
    AgileReference = v16 == 0 ? 0x8007000E : 0;
    if ( v16 )
    {
      v21 = 0LL;
      *v14 = v16;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    if ( !v16 )
    {
      v10 = 89LL;
      goto LABEL_3;
    }
    pUnk = 0LL;
    v17 = (__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **))*v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    v18 = (**v17)(v17, &GUID_ad736464_7886_5872_88e3_395643c94759, &pUnk);
    AgileReference = v18;
    if ( v18 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)(a1 + 248));
      v18 = RoGetAgileReference(
              AGILEREFERENCE_DEFAULT,
              &GUID_ad736464_7886_5872_88e3_395643c94759,
              pUnk,
              (IAgileReference **)(a1 + 248));
      AgileReference = v18;
      if ( v18 >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>::reset(
          (HSTRING *)(a1 + 280),
          0LL);
        v18 = WindowsDuplicateString(string, (HSTRING *)(a1 + 280));
        AgileReference = v18;
        if ( v18 >= 0 )
        {
          AgileReference = 0;
          goto LABEL_20;
        }
        v19 = 96LL;
      }
      else
      {
        v19 = 94LL;
      }
    }
    else
    {
      v19 = 92LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
      (const char *)(unsigned int)v18);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    return AgileReference;
  }
  v10 = 82LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\storagelibrary\\winrtlibrary.cpp",
    (const char *)AgileReference);
  return AgileReference;
}
