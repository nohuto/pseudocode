/*
 * XREFs of ?GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z @ 0x180371274
 * Callers:
 *     ?GetStorageProviderPathFromContentUri@CSyncRootManager@@UEAAJPEBGPEAPEAG@Z @ 0x1803711F0 (-GetStorageProviderPathFromContentUri@CSyncRootManager@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18002823C (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x18004B7F4 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x18004C6B4 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800DAEC8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18035567C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIStorageProviderGetPathForContentUriResult@Provider@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIStorageProviderGetPathForContentUriResult@Provider@Storage@1@@Z @ 0x18036D6AC (--$ActivateInstance@UIStorageProviderGetPathForContentUriResult@Provider@Storage@Windows@@@Found.c)
 *     _lambda_b766804ab99aafd749acec40f5f57996_::operator() @ 0x18036E2E8 (_lambda_b766804ab99aafd749acec40f5f57996_--operator().c)
 */

__int64 __fastcall CSyncRootManagerCache::GetStorageProviderPathFromContentUri(RTL_SRWLOCK *this, WCHAR *a2, char **a3)
{
  int v6; // eax
  int v7; // ebx
  struct IStorageProviderInfo *v8; // rbx
  __int64 v9; // rsi
  _QWORD *Ptr; // rax
  int StorageProviderInfo; // eax
  int v12; // eax
  __int64 v13; // rbx
  int PathForContentUri; // eax
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rbx
  HSTRING_HEADER *v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r9
  __int64 v27; // [rsp+20h] [rbp-49h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-39h] BYREF
  __int64 v29; // [rsp+48h] [rbp-21h]
  HSTRING string; // [rsp+50h] [rbp-19h] BYREF
  WCHAR *v31; // [rsp+58h] [rbp-11h] BYREF
  char v32; // [rsp+60h] [rbp-9h] BYREF
  __int64 v33; // [rsp+68h] [rbp-1h] BYREF
  __int64 v34; // [rsp+70h] [rbp+7h] BYREF
  struct IStorageProviderInfo *v35; // [rsp+78h] [rbp+Fh] BYREF
  int v36; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v31 = a2;
  *a3 = 0LL;
  v6 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = 0LL;
    v35 = 0LL;
    AcquireSRWLockShared(this + 1);
    v9 = 0LL;
    if ( this[3].Ptr )
    {
      while ( 1 )
      {
        string = (HSTRING)a2;
        hstringHeader.Reserved.Reserved1 = &string;
        Ptr = this[2].Ptr;
        v32 = 0;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = Ptr[v9];
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v32;
        lambda_b766804ab99aafd749acec40f5f57996_::operator()((__int64)&hstringHeader);
        if ( v32 )
          break;
        if ( (PVOID)++v9 >= this[3].Ptr )
          goto LABEL_10;
      }
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v35);
      StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                              *((const unsigned __int16 ***)this[2].Ptr + v9),
                              &v35);
      v7 = StorageProviderInfo;
      if ( StorageProviderInfo < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8F7,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)StorageProviderInfo);
        ReleaseSRWLockShared(this + 1);
LABEL_34:
        Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v35);
        return (unsigned int)v7;
      }
      v8 = v35;
    }
LABEL_10:
    ReleaseSRWLockShared(this + 1);
    if ( !v8 )
    {
      v7 = -2147024881;
      goto LABEL_34;
    }
    v34 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    v12 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, GUID *, __int64 *))(*(_QWORD *)v8 + 320LL))(
            v8,
            &GUID_b29806d1_8be0_4962_8bb6_0d4c2e14d47a,
            &v34);
    v7 = v12;
    if ( v12 < 0 )
    {
      if ( v12 != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x902,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v12);
LABEL_33:
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
        goto LABEL_34;
      }
LABEL_30:
      v7 = 0;
      goto LABEL_33;
    }
    v33 = 0LL;
    v29 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Provider.StorageProviderGetPathForContentUriResult",
      0x43u,
      0x42u);
    v13 = v29;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    PathForContentUri = Windows::Foundation::ActivateInstance<Windows::Storage::Provider::IStorageProviderGetPathForContentUriResult>(
                          v13,
                          &v33);
    v7 = PathForContentUri;
    if ( PathForContentUri < 0 )
    {
      v15 = 2310LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)PathForContentUri);
      goto LABEL_32;
    }
    v16 = v34;
    v17 = v33;
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&v31);
    v7 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64))(*(_QWORD *)v16 + 48LL))(
           v16,
           v18[1].Reserved.Reserved1,
           v17);
    if ( v7 >= 0 )
    {
      PathForContentUri = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v33 + 48LL))(v33, &v36);
      v7 = PathForContentUri;
      if ( PathForContentUri < 0 )
      {
        v15 = 2314LL;
        goto LABEL_20;
      }
      if ( v36 )
      {
        v7 = -2147024894;
      }
      else
      {
        v19 = v33;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v20 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 64LL))(v19, &string);
        v7 = v20;
        if ( v20 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v25 = -1LL;
          do
            ++v25;
          while ( StringRawBuffer[v25] );
          v20 = _AllocStringWorker<CTCoAllocPolicy>(v24, v23, StringRawBuffer, v25, v27, a3);
          v7 = v20;
          if ( v20 >= 0 )
          {
            WindowsDeleteString(string);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
            goto LABEL_30;
          }
          v21 = 2319LL;
        }
        else
        {
          v21 = 2318LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v20);
        WindowsDeleteString(string);
      }
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8EB,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v7;
}
