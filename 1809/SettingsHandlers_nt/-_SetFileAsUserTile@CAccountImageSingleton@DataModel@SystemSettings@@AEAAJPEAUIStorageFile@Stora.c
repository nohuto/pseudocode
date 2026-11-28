/*
 * XREFs of ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801DA410
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA2F4 (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801D9E5C (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(
        void *a1,
        struct Windows::Storage::IStorageFile *a2,
        int a3)
{
  SystemSettings::DataModel::CAccountImageSingleton *v5; // rcx
  HRESULT StreamForStorageFile; // ebx
  struct IStream *v7; // r9
  struct IStream *v8; // r8
  LPVOID ppv; // [rsp+50h] [rbp+10h] BYREF
  struct IStream *v11; // [rsp+68h] [rbp+28h] BYREF

  ppv = a1;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  StreamForStorageFile = SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(v5, a2, &v11);
  if ( StreamForStorageFile >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    StreamForStorageFile = CoCreateInstance(
                             &CLSID_UserTileStore,
                             0LL,
                             1u,
                             &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                             &ppv);
    if ( StreamForStorageFile >= 0 )
    {
      if ( a3 )
      {
        v7 = v11;
        v8 = 0LL;
      }
      else
      {
        v7 = 0LL;
        v8 = v11;
      }
      StreamForStorageFile = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IStream *, struct IStream *, _QWORD))(*(_QWORD *)ppv + 160LL))(
                               ppv,
                               0LL,
                               v8,
                               v7,
                               0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)StreamForStorageFile;
}
