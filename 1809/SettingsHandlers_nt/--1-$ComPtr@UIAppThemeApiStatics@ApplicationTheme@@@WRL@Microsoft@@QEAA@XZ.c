/*
 * XREFs of ??1?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@QEAA@XZ @ 0x1801A1BD0
 * Callers:
 *     _SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme_::_1_::dtor$0 @ 0x1801CC94C (_SystemSettings--DataModel--CLockdownAppSetting--IsCurrentLightTheme_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>::~ComPtr<ApplicationTheme::IAppThemeApiStatics>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
