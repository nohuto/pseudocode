/*
 * XREFs of ?IStorage_GetStorageFileFromPath@@YAJPEBGPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18055A128
 * Callers:
 *     ?GetFileProtectionInfoSync@@YAJPEBGPEAPEAUIFileProtectionInfo@EnterpriseData@Security@Windows@@@Z @ 0x180559F50 (-GetFileProtectionInfoSync@@YAJPEBGPEAPEAUIFileProtectionInfo@EnterpriseData@Security@Windows@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18019FE9C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180559B74 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Founda.c)
 */

__int64 __fastcall IStorage_GetStorageFileFromPath(
        const unsigned __int16 *a1,
        struct Windows::Storage::IStorageFile **a2)
{
  int ActivationFactory; // eax
  int v4; // ebx
  __int64 v5; // rbx
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v14; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v13 = 0LL;
  v16 = 0LL;
  v14 = a1;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Storage.StorageFile",
    0x1Cu,
    0x1Bu);
  ActivationFactory = RoGetActivationFactory(v16, &GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f, &v13);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v12 = 0LL;
    v5 = v13;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v14, v6);
    v8 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v5 + 48LL))(
           v5,
           v7[1].Reserved.Reserved1,
           &v12);
    v4 = v8;
    if ( v8 >= 0 )
    {
      v9 = v12;
      v4 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(v12);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, struct Windows::Storage::IStorageFile **))(*(_QWORD *)v9 + 64LL))(
               v9,
               a2);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        392LL,
        (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      390LL,
      (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v4;
}
