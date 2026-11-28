/*
 * XREFs of ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1803D2670
 * Callers:
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1803D2EA8 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180053194 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x180238A48 (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x1803CE6F4 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0AC0 (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0B1C (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x1803D0B78 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1803D0C30 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1803D5D68 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 */

__int64 __fastcall ShellMRTHelper::MRTHelperBase::Resolve(
        ShellMRTHelper::MRTHelperBase *this,
        ShellMRTHelper::MRTHelperBase::MRTResolutionType relativeString,
        wchar_t *resolvedString,
        wchar_t **type)
{
  char HasFileUriScheme; // bl
  HRESULT v8; // eax
  unsigned int v9; // ebx
  wchar_t *v10; // rcx
  HRESULT v11; // eax
  unsigned int v12; // edx
  wchar_t *v13; // rax
  HRESULT Instance; // edi
  __int64 v15; // r8
  IResourceMap *ptr; // rbx
  HRESULT v17; // eax
  IImmersiveWindowManager *v18; // rbx
  HRESULT v19; // eax
  wchar_t *v20; // rbx
  HRESULT v21; // eax
  int v22; // eax
  HRESULT v23; // eax
  wchar_t *v24; // rbx
  IResourceMap *v25; // rdi
  IResourceContext *v26; // rdx
  IResourceMap *v27; // rbx
  IResourceContext *v28; // rdx
  HRESULT v29; // eax
  unsigned int v30; // edx
  wchar_t *m_ptr; // rbx
  wchar_t *v32; // rbx
  bool v33; // zf
  wchar_t *pszStringData; // r8
  Microsoft::WRL::Details::Dummy v35; // r8
  wchar_t *v36; // rcx
  __int64 v37; // rax
  HSTRING__ *v38; // rdi
  __int64 cchStringData; // rax
  const wchar_t *v40; // r12
  const wchar_t *v41; // rdx
  wchar_t *v42; // rcx
  __int64 v43; // rax
  HSTRING__ *v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rax
  HRESULT v47; // eax
  unsigned int v48; // edx
  const wchar_t *StringRawBuffer; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > translatedUri; // [rsp+30h] [rbp-D0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > value; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> fallbackPathLength; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *strRef; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > fallbackPath; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference relativeStringRef; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v57; // [rsp+A0h] [rbp-60h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v58; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t pszOutBuf[264]; // [rsp+E0h] [rbp-20h] BYREF
  void *retaddr; // [rsp+338h] [rbp+238h]

  strRef = resolvedString;
  *type = 0LL;
  memset(&value, 0, sizeof(value));
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &relativeStringRef,
    (const wchar_t **)&strRef,
    (Microsoft::WRL::Details::Dummy)resolvedString);
  HasFileUriScheme = ShellMRTHelper::Common::HasFileUriScheme(relativeStringRef.hstr_);
  if ( HasFileUriScheme || ShellMRTHelper::Common::HasMsAppDataUriScheme(relativeStringRef.hstr_) )
  {
    translatedUri.m_ptr = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&translatedUri);
    Instance = CoCreateInstance(
                 &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
                 0LL,
                 1u,
                 &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
                 (LPVOID *)&translatedUri.m_ptr);
    if ( Instance >= 0 )
    {
      if ( HasFileUriScheme )
      {
        m_ptr = translatedUri.m_ptr;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
        value._cchStringData = -1LL;
        value._cchStringDataCapacity = -1LL;
        Instance = (*(__int64 (__fastcall **)(wchar_t *, wchar_t *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)m_ptr + 56LL))(
                     m_ptr,
                     resolvedString,
                     &value);
        if ( Instance >= 0 )
        {
LABEL_59:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&translatedUri);
          goto LABEL_60;
        }
        v30 = 272;
      }
      else
      {
        if ( !this->m_packageFullNameSet )
        {
          Instance = -2147024809;
          goto LABEL_59;
        }
        v32 = translatedUri.m_ptr;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
        value._cchStringData = -1LL;
        v33 = this->m_packageFullName._pszStringData == 0LL;
        value._cchStringDataCapacity = -1LL;
        pszStringData = (wchar_t *)pszStatus;
        if ( !v33 )
          pszStringData = this->m_packageFullName._pszStringData;
        Instance = (*(__int64 (__fastcall **)(wchar_t *, wchar_t *, wchar_t *, _QWORD, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)v32 + 48LL))(
                     v32,
                     resolvedString,
                     pszStringData,
                     0LL,
                     &value);
        if ( Instance >= 0 )
          goto LABEL_59;
        v30 = 278;
      }
    }
    else
    {
      v30 = 268;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v30,
      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
      Instance);
    goto LABEL_59;
  }
  v8 = ShellMRTHelper::MRTHelperBase::InitializeMRTObjects(this);
  v9 = v8;
  if ( this->m_packagePathSet && (unsigned int)(v8 + 2147024894) <= 1 )
  {
    memset(&fallbackPath, 0, sizeof(fallbackPath));
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&fallbackPath);
    v10 = this->m_packagePath._pszStringData;
    fallbackPath._cchStringData = -1LL;
    fallbackPath._cchStringDataCapacity = -1LL;
    v11 = PathAllocCombine(v10, resolvedString, 0, &fallbackPath._pszStringData);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &value,
              fallbackPath._pszStringData,
              0xFFFFFFFFFFFFFFFFuLL);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v9 = 0;
        *type = value._pszStringData;
        memset(&value, 0, sizeof(value));
        goto LABEL_11;
      }
      v12 = 301;
    }
    else
    {
      v12 = 300;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
      v11);
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&fallbackPath);
    goto LABEL_86;
  }
  if ( v8 >= 0 )
  {
    if ( *resolvedString == 64 )
    {
      if ( resolvedString[1] == 123 )
      {
        v13 = wcschr(resolvedString, 0x3Fu);
        if ( v13 )
        {
          v15 = -1LL;
          do
            ++v15;
          while ( v13[v15 + 1] );
          Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       &value,
                       v13 + 1,
                       v15 - 1);
        }
        else
        {
          Instance = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x13Du,
            "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
            -2147418113);
        }
        fallbackPathLength.ptr_ = 0LL;
        translatedUri.m_ptr = 0LL;
        if ( Instance >= 0 )
        {
          ptr = this->m_resourceMap.ptr_;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fallbackPathLength);
          v17 = ptr->GetNamedResource(
                  ptr,
                  value._pszStringData,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  (void **)&fallbackPathLength.ptr_);
          Instance = v17;
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x148u,
              "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
              v17);
          if ( Instance >= 0 )
          {
            v18 = fallbackPathLength.ptr_;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&translatedUri);
            v19 = ((__int64 (__fastcall *)(IImmersiveWindowManager *, IResourceContext *, wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t> > > *))v18->__vftable[1].Release)(
                    v18,
                    this->m_resourceContext.ptr_,
                    &translatedUri);
            Instance = v19;
            if ( v19 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x14Du,
                "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
                v19);
            if ( Instance >= 0 )
            {
              v20 = translatedUri.m_ptr;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
              value._cchStringData = -1LL;
              value._cchStringDataCapacity = -1LL;
              v21 = (*(__int64 (__fastcall **)(wchar_t *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)v20 + 32LL))(
                      v20,
                      &value);
              Instance = v21;
              if ( v21 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x158u,
                  "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
                  v21);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&translatedUri);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fallbackPathLength);
      }
      else
      {
        v22 = SHLoadIndirectString(resolvedString, pszOutBuf, 0x104u, 0LL);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x165u,
            "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
            v22);
LABEL_61:
          WindowsDeleteString(0LL);
          translatedUri.m_ptr = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (Microsoft::WRL::Wrappers::HStringReference *)&fallbackPath,
            (const wchar_t **)&strRef,
            v35);
          v36 = this->m_packageFullName._pszStringData;
          v38 = *(HSTRING__ **)(v37 + 24);
          cchStringData = this->m_packageFullName._cchStringData;
          if ( cchStringData == -1 )
          {
            if ( v36 )
            {
              cchStringData = -1LL;
              do
                ++cchStringData;
              while ( v36[cchStringData] );
            }
            else
            {
              cchStringData = 0LL;
            }
            this->m_packageFullName._cchStringData = cchStringData;
          }
          v40 = pszStatus;
          v41 = pszStatus;
          if ( v36 )
            v41 = v36;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v57, v41, cchStringData);
          v42 = this->m_packagePath._pszStringData;
          v44 = *(HSTRING__ **)(v43 + 24);
          v45 = this->m_packagePath._cchStringData;
          if ( v45 == -1 )
          {
            if ( v42 )
            {
              v45 = -1LL;
              do
                ++v45;
              while ( v42[v45] );
            }
            else
            {
              v45 = 0LL;
            }
            this->m_packagePath._cchStringData = v45;
          }
          if ( v42 )
            v40 = v42;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v58, v40, v45);
          v47 = ShellMRTHelper::Common::TryFallbackToFilePath(
                  *(HSTRING__ **)(v46 + 24),
                  v44,
                  v38,
                  (HSTRING__ **)&translatedUri);
          v9 = v47;
          if ( v47 < 0 )
          {
            v48 = 442;
LABEL_81:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v48,
              "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
              v47);
            WindowsDeleteString((HSTRING)translatedUri.m_ptr);
            translatedUri.m_ptr = 0LL;
            goto LABEL_86;
          }
          StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)translatedUri.m_ptr, (UINT32 *)&fallbackPathLength);
          v47 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &value,
                  StringRawBuffer,
                  LODWORD(fallbackPathLength.ptr_));
          v9 = v47;
          if ( v47 < 0 )
          {
            v48 = 446;
            goto LABEL_81;
          }
          WindowsDeleteString((HSTRING)translatedUri.m_ptr);
LABEL_85:
          v9 = 0;
          *type = value._pszStringData;
          memset(&value, 0, sizeof(value));
          goto LABEL_86;
        }
        Instance = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     &value,
                     pszOutBuf,
                     0xFFFFFFFFFFFFFFFFuLL);
      }
    }
    else if ( this->m_packageFullNameSet && ShellMRTHelper::Common::HasMsAppXUriScheme(relativeStringRef.hstr_) )
    {
      translatedUri.m_ptr = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &translatedUri,
        0LL);
      v23 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(relativeStringRef.hstr_, &translatedUri.m_ptr);
      v24 = translatedUri.m_ptr;
      Instance = v23;
      if ( v23 >= 0 )
      {
        v25 = this->m_resourceMap.ptr_;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
        v26 = this->m_resourceContext.ptr_;
        value._cchStringData = -1LL;
        value._cchStringDataCapacity = -1LL;
        Instance = v25->GetFilePathForContext(v25, v26, v24, &value._pszStringData);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x18Eu,
          "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
          v23);
      }
      if ( v24 )
        CoTaskMemFree(v24);
    }
    else
    {
      v27 = this->m_resourceMap.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
      v28 = this->m_resourceContext.ptr_;
      value._cchStringData = -1LL;
      value._cchStringDataCapacity = -1LL;
      v29 = v27->GetFilePathForContext(v27, v28, resolvedString, &value._pszStringData);
      Instance = v29;
      if ( !*resolvedString || resolvedString[1] != 58 )
      {
        if ( v29 >= 0 )
          goto LABEL_85;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x19Bu,
          "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
          v29);
      }
    }
LABEL_60:
    if ( Instance >= 0 )
      goto LABEL_85;
    goto LABEL_61;
  }
  if ( ((v8 + 2147024894) & 0xFFFFFFFC) != 0 || v8 == -2147024892 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x133u,
      "internal\\shellcommondesktopbase\\inc\\tiles\\shellmrthelper.h",
      v8);
LABEL_86:
  relativeStringRef.hstr_ = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&value);
  return v9;
}
