/*
 * XREFs of ??$try_as@UIAgileObject@impl@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AU?$com_ptr@UIAgileObject@impl@winrt@@@3@XZ @ 0x1801DB9D8
 * Callers:
 *     ??$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@2@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@Z @ 0x18011EA4C (--$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@-$factory_cache_entry@ULauncher@System@W.c)
 *     ??$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@Z @ 0x18011EBC4 (--$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@-$factory_cache_entry@UStorageFolder@Sto.c)
 *     ??$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QEAA?AUFolderLauncherOptions@System@Windows@2@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@Z @ 0x18011ED48 (--$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@-$factory_cache_entry@UFolderLauncherOpt.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IUnknown::try_as<winrt::impl::IAgileObject>(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rcx
  void (__fastcall **v4)(_QWORD, __int64 *, __int64 *); // rdx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = *v2;
    v6 = 0LL;
    (*v4)(v2, &winrt::impl::guid_storage<winrt::impl::IAgileObject>::value, &v6);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
