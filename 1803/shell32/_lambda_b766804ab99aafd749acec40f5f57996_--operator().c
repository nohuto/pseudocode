/*
 * XREFs of _lambda_b766804ab99aafd749acec40f5f57996_::operator() @ 0x18036E2E8
 * Callers:
 *     ?GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z @ 0x180371274 (-GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z @ 0x1800DD68C (-ConvertFullIdentifierToProviderIdentifier@SyncRootHelpers@Internal@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801C37D0 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall lambda_b766804ab99aafd749acec40f5f57996_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rbx
  HSTRING_HEADER *v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  unsigned __int16 **v11; // r8
  int v12; // eax
  WCHAR *v13; // rbx
  const WCHAR *StringRawBuffer; // rax
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v22 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
         v17,
         &v22);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v20 = 0LL;
    v4 = v22;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, *(const WCHAR ***)a1);
    v6 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v4 + 48LL))(
           v4,
           v5[1].Reserved.Reserved1,
           &v20);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v19 = 0LL;
      v7 = v20;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, &v19);
      v3 = v8;
      if ( v8 >= 0 )
      {
        string = 0LL;
        v9 = v19;
        WindowsDeleteString(0LL);
        string = 0LL;
        v17 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"StorageProviderId", 0x12u, 0x11u);
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, v17, &string);
        v3 = v10;
        if ( v10 >= 0 )
        {
          lpString1 = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&lpString1,
            0LL);
          v12 = Windows::Internal::SyncRootHelpers::ConvertFullIdentifierToProviderIdentifier(
                  **(Windows::Internal::SyncRootHelpers ***)(a1 + 8),
                  (char **)&lpString1,
                  v11);
          v13 = (WCHAR *)lpString1;
          v3 = v12;
          if ( v12 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v3 = 0;
            **(_BYTE **)(a1 + 16) = CompareStringOrdinal(v13, -1, StringRawBuffer, -1, 1) == 2;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x802,
              (__int64)"shell\\shell32\\syncrootmanager.cpp",
              (const char *)(unsigned int)v12);
          }
          if ( v13 )
            CoTaskMemFree(v13);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x800,
            (__int64)"shell\\shell32\\syncrootmanager.cpp",
            (const char *)(unsigned int)v10);
        }
        WindowsDeleteString(string);
        string = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7FE,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v8);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7FC,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7FA,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
  return v3;
}
