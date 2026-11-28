/*
 * XREFs of ?GetFileProtectionInfoSync@@YAJPEBGPEAPEAUIFileProtectionInfo@EnterpriseData@Security@Windows@@@Z @ 0x180559F50
 * Callers:
 *     ?IsFileEdpProtected@@YAJPEBGAEA_N@Z @ 0x18055A274 (-IsFileEdpProtected@@YAJPEBGAEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180101140 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVFileProtectionInfo@EnterpriseData@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVFileProtectionInfo@EnterpriseData@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVFileProtectionInfo@EnterpriseData@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1805599E4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVFileProtectionInfo@EnterpriseData@Se.c)
 *     ?IStorage_GetStorageFileFromPath@@YAJPEBGPEAPEAUIStorageFile@Storage@Windows@@@Z @ 0x18055A128 (-IStorage_GetStorageFileFromPath@@YAJPEBGPEAPEAUIStorageFile@Storage@Windows@@@Z.c)
 */

__int64 __fastcall GetFileProtectionInfoSync(
        const unsigned __int16 *a1,
        struct Windows::Security::EnterpriseData::IFileProtectionInfo **a2)
{
  int StorageFileFromPath; // eax
  int v5; // ebx
  int v6; // eax
  int ActivationFactory; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Storage::IStorageFile *v16; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  StorageFileFromPath = IStorage_GetStorageFileFromPath(a1, &v16);
  v5 = StorageFileFromPath;
  if ( StorageFileFromPath >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v6 = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))v16)(
           v16,
           &GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30,
           &v15);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v14 = 0LL;
      v18 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.EnterpriseData.FileProtectionManager",
        0x36u,
        0x35u);
      ActivationFactory = RoGetActivationFactory(v18, &GUID_5846fc9b_e613_426b_bb38_88cba1dc9adb, &v14);
      v5 = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        v13 = 0LL;
        v8 = v14;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, v15, &v13);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v10 = v13;
          v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo *>,Windows::Foundation::IAsyncOperation<Windows::Security::EnterpriseData::FileProtectionInfo *>>(v13);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Security::EnterpriseData::IFileProtectionInfo **))(*(_QWORD *)v10 + 64LL))(
                   v10,
                   a2);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            405LL,
            (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          403LL,
          (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
          (const char *)(unsigned int)ActivationFactory);
      }
      v11 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        401LL,
        (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
        (const char *)(unsigned int)v6);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      399LL,
      (__int64)"onecore\\windows\\hvsi\\hvsifiletrustlib\\hvsifiletrustutils.cpp",
      (const char *)(unsigned int)StorageFileFromPath);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return (unsigned int)v5;
}
