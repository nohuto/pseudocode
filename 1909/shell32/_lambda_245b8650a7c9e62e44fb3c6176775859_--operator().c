/*
 * XREFs of _lambda_245b8650a7c9e62e44fb3c6176775859_::operator() @ 0x1803D5D74
 * Callers:
 *     ?GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z @ 0x1803D9278 (-GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18020E210 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1803D6838 (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall lambda_245b8650a7c9e62e44fb3c6176775859_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rbx
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  unsigned __int16 **v12; // r8
  int v13; // eax
  WCHAR *v14; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  __int64 v20; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-18h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v23 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v18,
         &v23);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v21 = 0LL;
    v4 = v23;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, *(const WCHAR ***)a1, v5);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 48LL))(
           v4,
           v6[1].Reserved.Reserved1,
           &v21);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v20 = 0LL;
      v8 = v21;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 120LL))(v8, &v20);
      v3 = v9;
      if ( v9 >= 0 )
      {
        string = 0LL;
        v10 = v20;
        WindowsDeleteString(0LL);
        string = 0LL;
        v18 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"StorageProviderId", 0x12u, 0x11u);
        v11 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v10 + 48LL))(v10, v18, &string);
        v3 = v11;
        if ( v11 >= 0 )
        {
          lpString1 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&lpString1,
            0LL);
          v13 = Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
                  **(Windows::Internal::SyncRootHelpers ***)(a1 + 8),
                  (const unsigned __int16 *)&lpString1,
                  v12);
          v14 = (WCHAR *)lpString1;
          v3 = v13;
          if ( v13 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v3 = 0;
            **(_BYTE **)(a1 + 16) = CompareStringOrdinal(v14, -1, StringRawBuffer, -1, 1) == 2;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x801,
              (__int64)"shell\\shell32\\syncrootmanager.cpp",
              (const char *)(unsigned int)v13);
          }
          if ( v14 )
            CoTaskMemFree(v14);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7FF,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)(unsigned int)v11);
        }
        WindowsDeleteString(string);
        string = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7FD,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v9);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7FB,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F9,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v23);
  return v3;
}
