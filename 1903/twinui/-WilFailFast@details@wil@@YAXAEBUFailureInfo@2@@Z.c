/*
 * XREFs of ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18011158C
 * Callers:
 *     ?SetStopResult@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800074E0 (-SetStopResult@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180018990 (-Stop@-$ActivityBase@VWindowManagementLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z @ 0x180047924 (-SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z.c)
 *     ?ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z @ 0x180056530 (-ReportFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBGW4ReportFailureOptions@12@@Z.c)
 *     ?Stop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180069764 (-Stop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Split@LaunchUri@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1800A42F4 (-Split@LaunchUri@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?SetStopResult@?$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPenSignalManagerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800C25AC (-SetStopResult@-$ActivityData@VPenSignalManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?SetStopResult@?$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801138B0 (-SetStopResult@-$ActivityData@VApplicationHostLogging@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Split@LaunchFiles@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x180160944 (-Split@LaunchFiles@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?Split@LaunchFolder@LauncherDesktopProvider@@QEAA?AV12@XZ @ 0x1801609B4 (-Split@LaunchFolder@LauncherDesktopProvider@@QEAA-AV12@XZ.c)
 *     ?SetStopResult@?$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180174CA0 (-SetStopResult@-$ActivityData@VWindowManagementLogging@@U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ?SetUnhandledException@?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180174D00 (-SetUnhandledException@-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsPr.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x180111628 (-WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 */

void __fastcall __noreturn wil::details::WilFailFast(const wil::FailureInfo *failure)
{
  _CONTEXT *v2; // rdx
  void *returnAddress; // rcx
  unsigned __int64 uLineNumber; // rax
  _EXCEPTION_RECORD er; // [rsp+20h] [rbp-A8h] BYREF

  if ( wil::g_pfnWilFailFast )
    wil::g_pfnWilFailFast(failure);
  memset_0(&er, 0, sizeof(er));
  returnAddress = failure->returnAddress;
  er.NumberParameters = 1;
  er.ExceptionCode = -1073740791;
  er.ExceptionFlags = 1;
  er.ExceptionInformation[0] = 7LL;
  if ( !returnAddress )
    wil::details::WilRaiseFailFastException(&er, v2, 1u);
  er.ExceptionInformation[1] = failure->hr;
  uLineNumber = failure->uLineNumber;
  er.ExceptionAddress = returnAddress;
  er.ExceptionInformation[2] = uLineNumber;
  er.NumberParameters = 3;
  wil::details::WilRaiseFailFastException(&er, v2, 0);
}
