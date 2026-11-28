/*
 * XREFs of ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801DBCC8
 * Callers:
 *     ??$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@2@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@Z @ 0x18011EA4C (--$call@AEAV_lambda_0cf803f7df70a943dcc8cbd2e300da72_@@@-$factory_cache_entry@ULauncher@System@W.c)
 *     ??$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QEAA?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@Z @ 0x18011EBC4 (--$call@AEAV_lambda_d908a479d1cc4866ff20e8e8fc5c7a5b_@@@-$factory_cache_entry@UStorageFolder@Sto.c)
 *     ??$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QEAA?AUFolderLauncherOptions@System@Windows@2@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@Z @ 0x18011ED48 (--$call@AEAV_lambda_db82388db317cfe1a85f76794659bcf4_@@@-$factory_cache_entry@UFolderLauncherOpt.c)
 *     ??$call@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QEAA?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@Z @ 0x1801DB3D8 (--$call@AEAV_lambda_0a22f35565eb744d8a38321cd4483f14_@@@-$factory_cache_entry@UHostShellExecute@.c)
 *     ??$call@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?AUHostShellExecuteRequest@System@Internal@Windows@2@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@Z @ 0x1801DB598 (--$call@AEAV_lambda_a805222407f0bc72fdbd819320124401_@@@-$factory_cache_entry@UHostShellExecuteR.c)
 * Callees:
 *     WINRT_WindowsCreateStringReference @ 0x18011344F (WINRT_WindowsCreateStringReference.c)
 */

HSTRING *__fastcall winrt::param::hstring::hstring(HSTRING *string, __int64 a2)
{
  if ( WINRT_WindowsCreateStringReference(*(PCWSTR *)a2, *(_DWORD *)(a2 + 8), (HSTRING_HEADER *)(string + 1), string) )
  {
    _o_terminate();
    __debugbreak();
  }
  return string;
}
