/*
 * XREFs of ?GetFolderFromPathAsync@?$consume_Windows_Storage_IStorageFolderStatics@UIStorageFolderStatics@Storage@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x18011F9B0
 * Callers:
 *     ??$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@Z @ 0x18011EBC4 (--$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@-$factory_cache_entry@UStorageFolder@Sto.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x1801BAC98 (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_Storage_IStorageFolderStatics<winrt::Windows::Storage::IStorageFolderStatics>::GetFolderFromPathAsync(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  unsigned int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, *a3, &v7);
  winrt::check_hresult(v5);
  result = a2;
  *a2 = v7;
  return result;
}
