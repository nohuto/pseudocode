/*
 * XREFs of ??1LaunchCplByExecutableActivity@HandlersBaseTelemetry@@QEAA@XZ @ 0x18017FFD4
 * Callers:
 *     ?Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180182580 (-Invoke@LaunchControlPanelSettingByExecutable@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180180F1C (-Destroy@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall HandlersBaseTelemetry::LaunchCplByExecutableActivity::~LaunchCplByExecutableActivity(
        HandlersBaseTelemetry::LaunchCplByExecutableActivity *this)
{
  *(_QWORD *)this = &HandlersBaseTelemetry::LaunchCplByExecutableActivity::`vftable';
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
