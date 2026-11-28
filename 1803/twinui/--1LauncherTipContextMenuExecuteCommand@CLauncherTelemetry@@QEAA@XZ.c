/*
 * XREFs of ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180226D84
 * Callers:
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x180226E98 (_lambda_d0d4885b4db0f1d87579338575be7984_--operator().c)
 *     ??_G?$CSimpleRunnableTaskParam@V_lambda_d0d4885b4db0f1d87579338575be7984_@@PEAV?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x1802270E0 (--_G-$CSimpleRunnableTaskParam@V_lambda_d0d4885b4db0f1d87579338575be7984_@@PEAV-$CRefCountedObje.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180230234 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180227374 (-Destroy@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(
        CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *this)
{
  *(_QWORD *)this = &CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
