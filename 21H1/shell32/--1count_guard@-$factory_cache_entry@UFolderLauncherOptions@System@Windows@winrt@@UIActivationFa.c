/*
 * XREFs of ??1count_guard@?$factory_cache_entry@UFolderLauncherOptions@System@Windows@winrt@@UIActivationFactory@Foundation@34@@impl@winrt@@QAE@XZ @ 0x69983C85
 * Callers:
 *     ??$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@?$factory_cache_entry@UHostShellExecuteRequest@System@Internal@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QAE?AUHostShellExecuteRequest@System@Internal@Windows@2@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@Z @ 0x699837AC (--$call@AAV_lambda_3e052aa1f75a34b08701349abd1bde3d_@@@-$factory_cache_entry@UHostShellExecuteRe.c)
 *     ??$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@?$factory_cache_entry@UHostShellExecute@System@Internal@Windows@winrt@@UIHostShellExecuteStatics@2345@@impl@winrt@@QAE?AU?$IAsyncOperation@UHostShellExecuteResult@System@Internal@Windows@winrt@@@Foundation@Windows@2@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@Z @ 0x699838D9 (--$call@AAV_lambda_f76d887374788dd2d0e54c3e24f3d261_@@@-$factory_cache_entry@UHostShellExecute@S.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__thiscall winrt::impl::factory_cache_entry<winrt::Windows::System::FolderLauncherOptions,winrt::Windows::Foundation::IActivationFactory>::count_guard::~count_guard(
        volatile signed __int32 **this)
{
  volatile signed __int32 *result; // eax

  result = *this;
  _InterlockedDecrement(*this);
  return result;
}
