/*
 * XREFs of ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801AE730
 * Callers:
 *     ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801AE51C (-_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIRandomAccessStream@Streams@Storage@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801AA674 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIRandomAccessStream@Streams@Storage@.c)
 *     ?MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x1801ACEF4 (-MakeMemStreamCopyOfStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int MemStreamCopyOfStream; // ebx
  __int64 v4; // rdi
  int v5; // edx
  __int64 v6; // r8
  LPVOID flags; // [rsp+60h] [rbp+20h] BYREF
  __int64 v9; // [rsp+68h] [rbp+28h] BYREF
  __int64 v10; // [rsp+70h] [rbp+30h] BYREF
  struct IStream *v11; // [rsp+78h] [rbp+38h] BYREF

  flags = this;
  v11 = 0LL;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  MemStreamCopyOfStream = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(
                            a2,
                            0LL,
                            &v10);
  if ( MemStreamCopyOfStream >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v4 = v10;
    MemStreamCopyOfStream = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStream *>,Windows::Foundation::IAsyncOperation<Windows::Storage::Streams::IRandomAccessStream *>>(
                              v10,
                              v5,
                              v6);
    if ( MemStreamCopyOfStream >= 0 )
      MemStreamCopyOfStream = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 64LL))(v4, &v9);
    if ( MemStreamCopyOfStream >= 0 )
    {
      flags = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&flags);
      MemStreamCopyOfStream = CreateStreamOverRandomAccessStream(v9, &GUID_0000000c_0000_0000_c000_000000000046, &flags);
      if ( MemStreamCopyOfStream >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
        MemStreamCopyOfStream = MakeMemStreamCopyOfStream((ASSOCF)flags, &v11);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&flags);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  if ( MemStreamCopyOfStream >= 0 )
  {
    flags = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&flags);
    MemStreamCopyOfStream = CoCreateInstance(
                              &CLSID_UserTileStore,
                              0LL,
                              1u,
                              &GUID_fb69bc98_66a0_47ba_8b1d_f79b9e842bbc,
                              &flags);
    if ( MemStreamCopyOfStream >= 0 )
      MemStreamCopyOfStream = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IStream *))(*(_QWORD *)flags + 32LL))(
                                flags,
                                0LL,
                                v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&flags);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)MemStreamCopyOfStream;
}
