/*
 * XREFs of ??1?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAA@XZ @ 0x18001835C
 * Callers:
 *     _SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle_::_1_::dtor$2 @ 0x180018350 (_SystemSettings--ShellMode--ShellModeToggle--ShellModeToggle_--_1_--dtor$2.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::GetValue_::_1_::dtor$0 @ 0x180085EB3 (_SystemSettings--ShellMode--ShellModeToggle--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModeConfig::GetValue_::_1_::dtor$0 @ 0x1800D2F6D (_SystemSettings--ShellMode--ShellModeConfig--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModePreference::GetValue_::_1_::dtor$0 @ 0x1800D304D (_SystemSettings--ShellMode--ShellModePreference--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::SetValue_::_1_::dtor$0 @ 0x1800D356F (_SystemSettings--ShellMode--ShellModeToggle--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ITabletModeController>::~ComPtr<ITabletModeController>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
