/*
 * XREFs of ??1?$ComPtr@UITabletModeController@@@WRL@Microsoft@@QEAA@XZ @ 0x1800385D0
 * Callers:
 *     _SystemSettings::ShellMode::ShellModeToggle::ShellModeToggle_::_1_::dtor$2 @ 0x1800385BE (_SystemSettings--ShellMode--ShellModeToggle--ShellModeToggle_--_1_--dtor$2.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::GetValue_::_1_::dtor$0 @ 0x18008CB9C (_SystemSettings--ShellMode--ShellModeToggle--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModeConfig::GetValue_::_1_::dtor$0 @ 0x1800DEC1D (_SystemSettings--ShellMode--ShellModeConfig--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModePreference::GetValue_::_1_::dtor$0 @ 0x1800DECFD (_SystemSettings--ShellMode--ShellModePreference--GetValue_--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::SetValue_::_1_::dtor$0 @ 0x1800DF27F (_SystemSettings--ShellMode--ShellModeToggle--SetValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ITabletModeController>::~ComPtr<ITabletModeController>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
