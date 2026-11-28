/*
 * XREFs of ??1?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DE2B4
 * Callers:
 *     _CWRLObjectWithGITSite::Site_IServiceProvider__::_1_::dtor$0 @ 0x18004A96F (_CWRLObjectWithGITSite--Site_IServiceProvider__--_1_--dtor$0.c)
 *     _SystemSettings::ShellMode::ShellModeToggle::GetValue_::_1_::dtor$1 @ 0x18008CBAE (_SystemSettings--ShellMode--ShellModeToggle--GetValue_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::GetImmersiveShellComponentInterface_::_1_::dtor$0 @ 0x18008CBF6 (_SystemSettings--DataModel--GetImmersiveShellComponentInterface_--_1_--dtor$0.c)
 *     ?QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801557D0 (-QueryService@CLauncherUIMode@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IServiceProvider>::~ComPtr<IServiceProvider>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
