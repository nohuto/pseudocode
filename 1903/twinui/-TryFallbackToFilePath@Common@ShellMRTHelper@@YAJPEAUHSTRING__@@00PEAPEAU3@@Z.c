/*
 * XREFs of ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803D5D68
 * Callers:
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803D2670 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A6CB4 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801D9D1C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator() @ 0x1803CDA08 (_lambda_0c37c1600930a15155a5eb9c2ae4abb7_--operator().c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0B78 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall ShellMRTHelper::Common::TryFallbackToFilePath(
        HSTRING__ *priFileDirectory,
        HSTRING__ *packageFullName,
        HSTRING relativeString,
        HSTRING__ **result)
{
  wchar_t **StringRawBuffer; // rbx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  Windows::Foundation::IUriRuntimeClassFactory *ptr; // rbx
  HRESULT v12; // eax
  Windows::Foundation::IUriRuntimeClass *v13; // rbx
  HRESULT v14; // eax
  unsigned int v15; // edx
  PCWSTR v16; // rbx
  unsigned __int64 cchStringData; // rax
  unsigned __int64 i; // rcx
  HRESULT String; // eax
  unsigned int v20; // edx
  Microsoft::WRL::Wrappers::HString uriPath; // [rsp+20h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > value; // [rsp+28h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass> runtimeClassUri; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> uriRuntimeClassFactory; // [rsp+48h] [rbp-11h] BYREF
  unsigned int uriPathLength; // [rsp+50h] [rbp-9h] BYREF
  ShellMRTHelper::Common::TryFallbackToFilePath::__l8::<lambda_0c37c1600930a15155a5eb9c2ae4abb7> TryConcatenateToPackagePath; // [rsp+58h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v28; // [rsp+68h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+B8h] [rbp+5Fh]

  *result = 0LL;
  if ( relativeString )
  {
    memset(&value, 0, sizeof(value));
    StringRawBuffer = (wchar_t **)WindowsGetStringRawBuffer(relativeString, 0LL);
    if ( PathIsRelativeW((LPCWSTR)StringRawBuffer) && *(_WORD *)StringRawBuffer != 64 )
    {
      TryConcatenateToPackagePath.priFileDirectory = priFileDirectory;
      TryConcatenateToPackagePath.packageFullName = packageFullName;
      if ( PathIsURLW((LPCWSTR)StringRawBuffer) )
      {
        if ( ShellMRTHelper::Common::HasMsAppXUriScheme(relativeString) )
        {
          uriRuntimeClassFactory.ptr_ = 0LL;
          v28.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &v28,
            RuntimeClass_Windows_Foundation_Uri,
            0x17u,
            0x16u);
          v9 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                 v28.hstr_,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory> >)&uriRuntimeClassFactory);
          v10 = v9;
          if ( v9 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x13Cu,
              "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
              v9);
LABEL_17:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriRuntimeClassFactory);
LABEL_32:
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&value);
            return v10;
          }
          ptr = uriRuntimeClassFactory.ptr_;
          runtimeClassUri.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&runtimeClassUri);
          v12 = ptr->CreateUri(ptr, relativeString, &runtimeClassUri.ptr_);
          v10 = v12;
          if ( v12 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x13Fu,
              "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
              v12);
LABEL_16:
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&runtimeClassUri);
            goto LABEL_17;
          }
          v13 = runtimeClassUri.ptr_;
          WindowsDeleteString(0LL);
          uriPath.hstr_ = 0LL;
          v14 = v13->get_Path(v13, &uriPath.hstr_);
          v10 = v14;
          if ( v14 < 0 )
          {
            v15 = 323;
LABEL_15:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v15,
              "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
              v14);
            WindowsDeleteString(uriPath.hstr_);
            uriPath.hstr_ = 0LL;
            goto LABEL_16;
          }
          v16 = WindowsGetStringRawBuffer(uriPath.hstr_, &uriPathLength);
          if ( uriPathLength > 1 )
          {
            Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&value);
            value._cchStringData = -1LL;
            value._cchStringDataCapacity = -1LL;
            v14 = lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator()(
                    (const wchar_t *)&TryConcatenateToPackagePath,
                    (wchar_t **)(v16 + 1),
                    &value._pszStringData);
            v10 = v14;
            if ( v14 < 0 )
            {
              v15 = 330;
              goto LABEL_15;
            }
          }
          WindowsDeleteString(uriPath.hstr_);
          uriPath.hstr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&runtimeClassUri);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&uriRuntimeClassFactory);
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&value);
        value._cchStringData = -1LL;
        value._cchStringDataCapacity = -1LL;
        String = lambda_0c37c1600930a15155a5eb9c2ae4abb7_::operator()(
                   (const wchar_t *)&TryConcatenateToPackagePath,
                   StringRawBuffer,
                   &value._pszStringData);
        v10 = String;
        if ( String < 0 )
        {
          v20 = 337;
          goto LABEL_31;
        }
      }
    }
    if ( value._pszStringData && *value._pszStringData )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&value);
      cchStringData = value._cchStringData;
      for ( i = 0LL; i < cchStringData; ++i )
      {
        if ( value._pszStringData[i] == 47 )
        {
          value._pszStringData[i] = 92;
          cchStringData = value._cchStringData;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&value);
      String = WindowsCreateString(value._pszStringData, value._cchStringData, result);
      v10 = String;
      if ( String < 0 )
      {
        v20 = 348;
LABEL_31:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.common.h",
          String);
        goto LABEL_32;
      }
    }
    else
    {
      String = WindowsDuplicateString(relativeString, result);
      v10 = String;
      if ( String < 0 )
      {
        v20 = 353;
        goto LABEL_31;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&value);
  }
  return 0LL;
}
