/*
 * XREFs of ??0hstring@param@winrt@@QAE@ABV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x69983B73
 * Callers:
 *     ??$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QAE?AUHostShellExecuteRequest@System@Internal@Windows@2@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@Z @ 0x699837AC (--$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@-$factory_cache_entry@UHostShellExecuteRe.c)
 *     ??$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QAE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@Z @ 0x699838D9 (--$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@-$factory_cache_entry@UHostShellExecute@S.c)
 *     ??$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@?$factory_cache_entry@UStorageFolder@Storage@Windows@winrt@@UIStorageFolderStatics@234@@impl@winrt@@QAE?AU?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@Z @ 0x69989CA3 (--$call@AAV_lambda_3fa2d53c8ca0df39c4fc9b84a20aef04_@@@-$factory_cache_entry@UStorageFolder@Stor.c)
 *     ??$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QAE?AUFolderLauncherOptions@System@Windows@2@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@Z @ 0x69989DE0 (--$call@AAV_lambda_871387d0704360b61104ce85614e6d5a_@@@-$factory_cache_entry@UFolderLauncherOpti.c)
 *     ??$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@?$factory_cache_entry@ULauncher@System@Windows@winrt@@UILauncherStatics3@234@@impl@winrt@@QAE?AU?$IAsyncOperation@_N@Foundation@Windows@2@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@Z @ 0x69989F0D (--$call@AAV_lambda_e7c00333be6fbd20473c44fc1051b05d_@@@-$factory_cache_entry@ULauncher@System@Wi.c)
 * Callees:
 *     _WINRT_WindowsCreateStringReference@16 @ 0x6997D1FA (_WINRT_WindowsCreateStringReference@16.c)
 */

HSTRING *__thiscall winrt::param::hstring::hstring(HSTRING *string, int a2)
{
  if ( WINRT_WindowsCreateStringReference(*(PCWSTR *)a2, *(_DWORD *)(a2 + 4), (HSTRING_HEADER *)(string + 1), string) )
    __o_terminate();
  return string;
}
