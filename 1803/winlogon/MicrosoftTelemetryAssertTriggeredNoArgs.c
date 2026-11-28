/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14006C9D0
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z @ 0x14003E0D4 (-ExecuteSetup@@YAKPEAX@Z.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14004C77C (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?WepHostClientInitializeRPC@OutOfProcEncryptHandle@@AEAAJXZ @ 0x14006635C (-WepHostClientInitializeRPC@OutOfProcEncryptHandle@@AEAAJXZ.c)
 *     GetSetupCommandLine @ 0x140067620 (GetSetupCommandLine.c)
 *     ?IsSetupAvailable@@YAHXZ @ 0x140067750 (-IsSetupAvailable@@YAHXZ.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400678C4 (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 *     QuerySetupDWORDValue @ 0x140067988 (QuerySetupDWORDValue.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x140067B5C (-SetSetupExitCode@@YAXPEAK@Z.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x140067BE4 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14006C9E4 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 MicrosoftTelemetryAssertTriggeredNoArgs()
{
  void *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker(retaddr);
}
