/*
 * XREFs of _SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme_::_1_::dtor$0 @ 0x1801CC94C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::~ComPtr<ApplicationTheme::IAppThemeApiStatics>((__int64 *)(a2 + 40));
}
