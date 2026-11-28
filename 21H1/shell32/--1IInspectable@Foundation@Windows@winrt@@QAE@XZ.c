/*
 * XREFs of ??1IInspectable@Foundation@Windows@winrt@@QAE@XZ @ 0x69983C58
 * Callers:
 *     ??$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QBE?AUHostShellExecuteRequest@System@Internal@23@XZ @ 0x699836C4 (--$ActivateInstance@UHostShellExecuteRequest@System@Internal@Windows@winrt@@@IActivationFactory@.c)
 *     ??$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QAE?AUHostShellExecuteRequest@System@Internal@Windows@2@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@Z @ 0x699837AC (--$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@-$factory_cache_entry@UHostShellExecuteRe.c)
 *     ??$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QAE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@Z @ 0x699838D9 (--$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@-$factory_cache_entry@UHostShellExecute@S.c)
 *     ??$wait_for_completed@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YGXABU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@1@I@Z @ 0x69983AFF (--$wait_for_completed@U-$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@winrt@@UHostShellExecuteResult@System@Internal@34@@impl@winrt@@QBE?AUHostShellExecuteResult@System@Internal@Windows@3@XZ @ 0x6998450E (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UHostShellExecuteRes.c)
 *     ?PopulateHostShellExecuteRequest@@YG?AUHostShellExecuteRequest@System@Internal@Windows@winrt@@ABU_SHELLEXECUTEINFOW@@@Z @ 0x699846E7 (-PopulateHostShellExecuteRequest@@YG-AUHostShellExecuteRequest@System@Internal@Windows@winrt@@AB.c)
 *     ?ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHSTRING__@@P6GJPAU1@@Z$1?WindowsDeleteString@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x69984B58 (-ResolveHostShellExecute@@YGJAAU_SHELLEXECUTEINFOW@@AAEAAV-$unique_any_t@V-$unique_storage@U-$re.c)
 *     ?Status@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UStorageFolder@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QBE?AW4AsyncStatus@Foundation@Windows@3@XZ @ 0x69984D61 (-Status@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UStorageFolder@Storage@Window.c)
 *     _lambda_01adee06db5a4eebd69b039dad2ba595_::operator() @ 0x6998A322 (_lambda_01adee06db5a4eebd69b039dad2ba595_--operator().c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UIStorageItem@Storage@Windows@winrt@@@Foundation@Windows@winrt@@UIStorageItem@Storage@34@@impl@winrt@@QBE?AUIStorageItem@Storage@Windows@3@XZ @ 0x6998A5F3 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UIStorageItem@Storag.c)
 * Callees:
 *     <none>
 */

void __thiscall winrt::Windows::Foundation::IInspectable::~IInspectable(winrt::Windows::Foundation::IInspectable *this)
{
  if ( *(_DWORD *)this )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(this);
}
