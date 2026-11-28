/*
 * XREFs of ?GetStorageProviderPathFromContentUri@CSyncRootManagerCache@@QEAAJPEBGPEAPEAG@Z @ 0x1803D9278
 * Callers:
 *     ?GetStorageProviderPathFromContentUri@CSyncRootManager@@UEAAJPEBGPEAPEAG@Z @ 0x1803D91F0 (-GetStorageProviderPathFromContentUri@CSyncRootManager@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ @ 0x180040274 (-_EnsureCachedValuesReaderModeWrapper@CSyncRootManagerCache@@AEAAJXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800F78AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1801A13CC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$ActivateInstance@UIStorageProviderGetPathForContentUriResult@Provider@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIStorageProviderGetPathForContentUriResult@Provider@Storage@1@@Z @ 0x1803D4F2C (--$ActivateInstance@UIStorageProviderGetPathForContentUriResult@Provider@Storage@Windows@@@Found.c)
 *     _lambda_245b8650a7c9e62e44fb3c6176775859_::operator() @ 0x1803D5D74 (_lambda_245b8650a7c9e62e44fb3c6176775859_--operator().c)
 *     ?GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z @ 0x1803D8CD8 (-GetStorageProviderInfo@CStorageProviderRootsCache@@QEAAJPEAPEAUIStorageProviderInfo@@@Z.c)
 */

__int64 __fastcall CSyncRootManagerCache::GetStorageProviderPathFromContentUri(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        char **a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  RTL_SRWLOCK *v9; // r14
  HSTRING v10; // rbx
  __int64 v11; // rsi
  _QWORD *Ptr; // rax
  int StorageProviderInfo; // eax
  int v14; // edi
  int v15; // eax
  __int64 v16; // rdi
  int PathForContentUri; // eax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  __int64 v20; // rsi
  const unsigned __int16 *v21; // rdi
  HSTRING_HEADER *v22; // rax
  const unsigned __int16 *v23; // rdi
  int v24; // eax
  __int64 v25; // rdx
  const WCHAR *StringRawBuffer; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // [rsp+20h] [rbp-49h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-39h] BYREF
  __int64 v33; // [rsp+48h] [rbp-21h]
  const unsigned __int16 *v34; // [rsp+50h] [rbp-19h] BYREF
  const WCHAR *v35; // [rsp+58h] [rbp-11h] BYREF
  char v36; // [rsp+60h] [rbp-9h] BYREF
  HSTRING string; // [rsp+68h] [rbp-1h] BYREF
  __int64 v38; // [rsp+70h] [rbp+7h] BYREF
  int v39; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v35 = a2;
  *a3 = 0LL;
  v6 = CSyncRootManagerCache::_EnsureCachedValuesReaderModeWrapper(this);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8EA,
      (__int64)"shell\\shell32\\syncrootmanager.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  v9 = this + 1;
  v10 = 0LL;
  string = 0LL;
  AcquireSRWLockShared(this + 1);
  v11 = 0LL;
  if ( !this[3].Ptr )
  {
LABEL_10:
    ReleaseSRWLockShared(v9);
    if ( !v10 )
    {
      v14 = -2147024881;
      goto LABEL_35;
    }
    v38 = 0LL;
    v15 = (*(__int64 (__fastcall **)(HSTRING, GUID *, __int64 *))(*(_QWORD *)v10 + 320LL))(
            v10,
            &GUID_b29806d1_8be0_4962_8bb6_0d4c2e14d47a,
            &v38);
    v14 = v15;
    if ( v15 < 0 )
    {
      if ( v15 != -2147023728 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x901,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v15);
        goto LABEL_33;
      }
      goto LABEL_30;
    }
    v34 = 0LL;
    v33 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Storage.Provider.StorageProviderGetPathForContentUriResult",
      0x43u,
      0x42u);
    v16 = v33;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
    PathForContentUri = Windows::Foundation::ActivateInstance<Windows::Storage::Provider::IStorageProviderGetPathForContentUriResult>(
                          v16,
                          &v34);
    v14 = PathForContentUri;
    if ( PathForContentUri < 0 )
    {
      v19 = 2309LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (__int64)"shell\\shell32\\syncrootmanager.cpp",
        (const char *)(unsigned int)PathForContentUri);
      goto LABEL_32;
    }
    v20 = v38;
    v21 = v34;
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v35, v18);
    v14 = (*(__int64 (__fastcall **)(__int64, PVOID, const unsigned __int16 *))(*(_QWORD *)v20 + 48LL))(
            v20,
            v22[1].Reserved.Reserved1,
            v21);
    if ( v14 >= 0 )
    {
      PathForContentUri = (*(__int64 (__fastcall **)(const unsigned __int16 *, int *))(*(_QWORD *)v34 + 48LL))(
                            v34,
                            &v39);
      v14 = PathForContentUri;
      if ( PathForContentUri < 0 )
      {
        v19 = 2313LL;
        goto LABEL_20;
      }
      if ( v39 )
      {
        v14 = -2147024894;
      }
      else
      {
        v23 = v34;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        v24 = (*(__int64 (__fastcall **)(const unsigned __int16 *, HSTRING *))(*(_QWORD *)v23 + 64LL))(v23, &string);
        v14 = v24;
        if ( v24 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v29 = -1LL;
          do
            ++v29;
          while ( StringRawBuffer[v29] );
          v24 = _AllocStringWorker<CTCoAllocPolicy>(v28, v27, StringRawBuffer, v29, v31, a3);
          v14 = v24;
          if ( v24 >= 0 )
          {
            WindowsDeleteString(string);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
LABEL_30:
            v14 = 0;
            goto LABEL_33;
          }
          v25 = 2318LL;
        }
        else
        {
          v25 = 2317LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          (__int64)"shell\\shell32\\syncrootmanager.cpp",
          (const char *)(unsigned int)v24);
        WindowsDeleteString(string);
      }
    }
LABEL_32:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v34);
LABEL_33:
    v30 = v38;
    if ( v38 )
    {
      v38 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    goto LABEL_35;
  }
  while ( 1 )
  {
    v34 = a2;
    hstringHeader.Reserved.Reserved1 = &v34;
    Ptr = this[2].Ptr;
    v36 = 0;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = Ptr[v11];
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v36;
    lambda_245b8650a7c9e62e44fb3c6176775859_::operator()((__int64)&hstringHeader);
    if ( v36 )
      break;
    if ( (PVOID)++v11 >= this[3].Ptr )
      goto LABEL_10;
  }
  StorageProviderInfo = CStorageProviderRootsCache::GetStorageProviderInfo(
                          *((struct _GUID **)this[2].Ptr + v11),
                          (struct IStorageProviderInfo **)&string);
  v14 = StorageProviderInfo;
  if ( StorageProviderInfo >= 0 )
  {
    v10 = string;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8F6,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)(unsigned int)StorageProviderInfo);
  ReleaseSRWLockShared(v9);
  v10 = string;
LABEL_35:
  if ( v10 )
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v14;
}
