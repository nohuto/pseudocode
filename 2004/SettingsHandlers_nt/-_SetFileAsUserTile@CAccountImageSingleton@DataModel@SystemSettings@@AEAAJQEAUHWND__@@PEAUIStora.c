/*
 * XREFs of ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x180176B6C
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x180176600 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJQEAUHWND__@@PEAUIStorage.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169B8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x180176D80 (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(
        SystemSettings::DataModel::CAccountImageSingleton *a1,
        __int64 a2,
        struct Windows::Storage::IStorageFile *a3,
        int a4)
{
  void *v7; // rdi
  DWORD LastError; // ebx
  HRESULT StreamForStorageFile; // esi
  struct IStream *v10; // rbx
  __int64 *ppv; // rax
  struct IStream *v12; // r9
  struct IStream *v13; // r8
  __int64 v14; // r15
  void *v15; // r14
  DWORD v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+30h] [rbp-20h] BYREF
  struct IStream *v21[3]; // [rsp+38h] [rbp-18h] BYREF
  SystemSettings::DataModel::CAccountImageSingleton *v22; // [rsp+70h] [rbp+20h] BYREF

  v22 = a1;
  v21[1] = (struct IStream *)-2LL;
  v7 = qword_1803964B8;
  if ( qword_1803964B8 )
  {
    LastError = GetLastError();
    CoTaskMemFree(v7);
    SetLastError(LastError);
  }
  qword_1803964B8 = 0LL;
  byte_1803964C0 = 0;
  v21[0] = 0LL;
  StreamForStorageFile = SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(a1, a3, v21);
  v10 = v21[0];
  if ( StreamForStorageFile >= 0 )
  {
    v22 = 0LL;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>((__int64 *)&v22);
    StreamForStorageFile = CoCreateInstance(
                             &CLSID_UserTileStore,
                             0LL,
                             1u,
                             &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                             (LPVOID *)ppv);
    if ( StreamForStorageFile >= 0 )
    {
      v20 = 0LL;
      if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v22)(
             (__int64)v22,
             &GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1,
             &v20) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 24LL))(v20, a2);
      if ( a4 )
      {
        v12 = v10;
        v13 = 0LL;
      }
      else
      {
        v12 = 0LL;
        v13 = v10;
      }
      StreamForStorageFile = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CAccountImageSingleton *, _QWORD, struct IStream *, struct IStream *, _QWORD))(*(_QWORD *)v22 + 160LL))(
                               v22,
                               0LL,
                               v13,
                               v12,
                               0LL);
      if ( StreamForStorageFile < 0 )
      {
        v14 = (__int64)v22;
        v15 = qword_1803964B8;
        if ( qword_1803964B8 )
        {
          v16 = GetLastError();
          CoTaskMemFree(v15);
          SetLastError(v16);
        }
        qword_1803964B8 = 0LL;
        (*(void (__fastcall **)(__int64, LPVOID *, char *))(*(_QWORD *)v14 + 176LL))(
          v14,
          &qword_1803964B8,
          &byte_1803964C0);
      }
      v17 = v20;
      if ( v20 )
      {
        v20 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    v18 = (__int64)v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  if ( v10 )
    ((void (__fastcall *)(struct IStream *))v10->Release)(v10);
  return (unsigned int)StreamForStorageFile;
}
