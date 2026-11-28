/*
 * XREFs of ?s_InitializePickerParams@CStorageLibraryUI@@CAJPEAUIShellItem@@PEAVCPickerParameters@@@Z @ 0x180419884
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x180417440 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180061B38 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18016F560 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x180367CE0 (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@V?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180413978 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@V-$CValida.c)
 *     ??$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microsoft@@YAJPEAPEAVCFileExtensionVector@@$$QEAW4EXTENSIONFORMATOPTIONS@@$$QEAH22@Z @ 0x1804143D4 (--$MakeAndInitialize@VCFileExtensionVector@@V1@W4EXTENSIONFORMATOPTIONS@@HHH@Details@WRL@Microso.c)
 *     ?Append@?$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@@@UEAAJPEAUHSTRING__@@@Z @ 0x1804153C0 (-Append@-$CValidatingVector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U-$DefaultL.c)
 *     ?InternalRelease@?$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ @ 0x180417068 (-InternalRelease@-$ComPtr@VCFileExtensionVector@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CStorageLibraryUI::s_InitializePickerParams(IShellItem *psiLibrary, CPickerParameters *pParams)
{
  const wchar_t *v4; // rdx
  int CanCastTo; // edi
  HSTRING__ **v6; // rax
  const _GUID *v7; // rcx
  void **v8; // r8
  const _GUID *v9; // rcx
  bool *v10; // r9
  _QWORD *v11; // r8
  CFileExtensionVector *ptr; // rcx
  HSTRING hstring; // rbx
  int v14; // eax
  Microsoft::WRL::ComPtr<CFileExtensionVector> spVector; // [rsp+30h] [rbp-19h] BYREF
  Windows::Internal::String strButtonText; // [rsp+38h] [rbp-11h] BYREF
  int v18; // [rsp+40h] [rbp-9h] BYREF
  int v19; // [rsp+44h] [rbp-5h] BYREF
  int v20; // [rsp+48h] [rbp-1h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLibraryName; // [rsp+50h] [rbp+7h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszButtonText; // [rsp+68h] [rbp+1Fh] BYREF

  spVector.ptr_ = 0LL;
  LODWORD(strButtonText._hstring) = 0;
  pParams->kfidDefaultKnownFolder = FOLDERID_Desktop;
  v18 = 1154;
  v19 = 1153;
  v20 = 1152;
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&spVector);
  CanCastTo = Microsoft::WRL::Details::MakeAndInitialize<CFileExtensionVector,CFileExtensionVector,enum EXTENSIONFORMATOPTIONS,int,int,int>(
                &spVector.ptr_,
                (EXTENSIONFORMATOPTIONS *)&strButtonText,
                (unsigned int *)&v20,
                (unsigned int *)&v19,
                &v18);
  if ( CanCastTo >= 0 )
  {
    Windows::Internal::StringReference::StringReference(
      (Windows::Internal::StringReference *)&spszButtonText,
      (const wchar_t (*)[2])v4);
    CanCastTo = CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>::Append(
                  spVector.ptr_,
                  *v6);
    if ( CanCastTo >= 0 )
    {
      pParams->punkVectorDisplayedFileExtensions = 0LL;
      if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
        || InlineIsEqualGUID(v7, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
      {
        ptr = spVector.ptr_;
        *v8 = spVector.ptr_;
        ptr->AddRef(ptr);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,CValidatingVector<HSTRING__ *,CCaseInsensitiveStringEqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>>,IWeakReferenceSource>::CanCastToHelper<1>(
                      spVector.ptr_,
                      v9,
                      v8,
                      v10);
        if ( CanCastTo >= 0 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
      }
      if ( CanCastTo >= 0 )
      {
        memset(&spszLibraryName, 0, sizeof(spszLibraryName));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLibraryName);
        spszLibraryName._cchStringData = -1LL;
        spszLibraryName._cchStringDataCapacity = -1LL;
        CanCastTo = psiLibrary->GetDisplayName(psiLibrary, SIGDN_PARENTRELATIVE, (wchar_t **)&spszLibraryName);
        if ( CanCastTo >= 0 )
        {
          memset(&spszButtonText, 0, sizeof(spszButtonText));
          CanCastTo = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                        &spszButtonText,
                        (HMODULE)&LInf,
                        0x3E5u,
                        spszLibraryName._pszStringData);
          if ( CanCastTo >= 0 )
          {
            hstring = 0LL;
            strButtonText._hstring = 0LL;
            if ( spszButtonText._pszStringData )
            {
              v14 = Windows::Internal::String::_InitializeHelper(&strButtonText, spszButtonText._pszStringData);
              hstring = strButtonText._hstring;
              CanCastTo = v14;
            }
            else
            {
              CanCastTo = -2147467261;
            }
            if ( CanCastTo >= 0 )
            {
              pParams->hstrCommitButtonText = hstring;
              hstring = 0LL;
              CanCastTo = psiLibrary->QueryInterface(
                            psiLibrary,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            (void **)&pParams->psiTargetFolderLibrary);
            }
            if ( hstring )
              WindowsDeleteString(hstring);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszButtonText);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLibraryName);
      }
    }
  }
  Microsoft::WRL::ComPtr<CFileExtensionVector>::InternalRelease(&spVector);
  return (unsigned int)CanCastTo;
}
