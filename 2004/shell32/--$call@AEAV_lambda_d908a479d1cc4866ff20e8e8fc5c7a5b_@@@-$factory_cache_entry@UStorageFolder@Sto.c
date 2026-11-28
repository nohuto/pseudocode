/*
 * XREFs of ??$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@Z @ 0x18011EBC4
 * Callers:
 *     _lambda_f07d1bf709dcacf93529e0698a9ce410_::operator() @ 0x18011F544 (_lambda_f07d1bf709dcacf93529e0698a9ce410_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     WINRT_InterlockedPushEntrySList @ 0x1801145BB (WINRT_InterlockedPushEntrySList.c)
 *     ??$get_activation_factory@UIStorageFolderStatics@Storage@Windows@winrt@@@winrt@@YA?AUIStorageFolderStatics@Storage@Windows@0@AEBUhstring@param@0@@Z @ 0x18011EF54 (--$get_activation_factory@UIStorageFolderStatics@Storage@Windows@winrt@@@winrt@@YA-AUIStorageFol.c)
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x18011F50C (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?GetFolderFromPathAsync@?$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x18011F9B0 (-GetFolderFromPathAsync@-$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@S.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801BB2CC (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x1801DB9D8 (--$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-AU-$com_ptr@UIAgile.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801DBCC8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::factory_cache_entry<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics>::call<_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_ &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rsi
  _QWORD v7[5]; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string[4]; // [rsp+48h] [rbp-38h] BYREF
  signed __int64 v9; // [rsp+68h] [rbp-18h] BYREF

  v7[0] = a2;
  v7[3] = &qword_1806D7778;
  _InterlockedIncrement64(&qword_1806D7778);
  if ( `winrt::impl::call_factory<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics,_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_>'::`2'::factory )
  {
    winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
      &`winrt::impl::call_factory<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics,_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_>'::`2'::factory,
      a2,
      *a3);
    _InterlockedDecrement64(&qword_1806D7778);
  }
  else
  {
    _InterlockedDecrement64(&qword_1806D7778);
    v7[1] = L"Windows.Storage.StorageFolder";
    v7[2] = 29LL;
    winrt::param::hstring::hstring(string);
    winrt::get_activation_factory<winrt::Windows::Storage::IStorageFolderStatics>(&v9, string);
    v5 = *(_QWORD *)winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(&v9, v7);
    if ( v7[0] )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v7);
    if ( v5 )
    {
      v7[4] = &qword_1806D7778;
      _InterlockedIncrement64(&qword_1806D7778);
      if ( !_InterlockedCompareExchange64(
              &`winrt::impl::call_factory<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics,_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_>'::`2'::factory,
              v9,
              0LL) )
      {
        v9 = 0LL;
        WINRT_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_1806D7780);
      }
      winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
        &`winrt::impl::call_factory<winrt::Windows::Storage::StorageFolder,winrt::Windows::Storage::IStorageFolderStatics,_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_>'::`2'::factory,
        a2,
        *a3);
      _InterlockedDecrement64(&qword_1806D7778);
    }
    else
    {
      winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
        &v9,
        a2,
        *a3);
    }
    winrt::Windows::Foundation::IInspectable::~IInspectable((winrt::Windows::Foundation::IInspectable *)&v9);
  }
  return a2;
}
