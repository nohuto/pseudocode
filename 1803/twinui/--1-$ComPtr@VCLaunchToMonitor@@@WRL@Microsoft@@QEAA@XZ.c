/*
 * XREFs of ??1?$ComPtr@VCLaunchToMonitor@@@WRL@Microsoft@@QEAA@XZ @ 0x180096CA4
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CLaunchToMonitor_CLaunchToMonitor_HMONITOR_______ptr64_&___ptr64__::_1_::dtor$2 @ 0x180076BE0 (_Microsoft--WRL--Details--MakeAndInitialize_CLaunchToMonitor_CLaunchToMonitor_HMONI_ea_180076BE0.c)
 *     _LaunchExecuteCommandBase::GetSite_::_1_::dtor$1 @ 0x180076D58 (_LaunchExecuteCommandBase--GetSite_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CLaunchToMonitor>::~ComPtr<CLaunchToMonitor>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<CLaunchToMonitor>::InternalRelease(a1);
}
