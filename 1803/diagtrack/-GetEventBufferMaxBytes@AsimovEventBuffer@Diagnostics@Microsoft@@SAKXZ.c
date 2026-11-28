/*
 * XREFs of ?GetEventBufferMaxBytes@AsimovEventBuffer@Diagnostics@Microsoft@@SAKXZ @ 0x1800753EC
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int Microsoft::Diagnostics::AsimovEventBuffer::GetEventBufferMaxBytes(void)
{
  return Microsoft::Diagnostics::AsimovEventBuffer::GetOneSettingsBoundedEventConfig(
           0x100000u,
           0x200000u,
           L"MaxBytesPerBuffer");
}
