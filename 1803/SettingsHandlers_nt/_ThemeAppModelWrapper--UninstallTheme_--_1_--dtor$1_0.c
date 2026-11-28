/*
 * XREFs of _ThemeAppModelWrapper::UninstallTheme_::_1_::dtor$1_0 @ 0x180264FBA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ThemeAppModelWrapper::UninstallTheme_::_1_::dtor_1_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(*(__int64 **)(a2 + 64));
}
