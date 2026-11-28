/*
 * XREFs of TcpipPcwCleanup @ 0x1C022B774
 * Callers:
 *     TcpipPcwStartup @ 0x1C025A080 (TcpipPcwStartup.c)
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C02073C1 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C02073C1 = 0;
  }
  if ( byte_1C02073C0 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C02073C0 = 0;
  }
  if ( TcpipGlobalCounters )
  {
    ExFreePoolWithTag(TcpipGlobalCounters, 0);
    TcpipGlobalCounters = 0LL;
  }
  if ( TcpipGlobalInterlockedCounters )
  {
    ExFreePoolWithTag(TcpipGlobalInterlockedCounters, 0);
    TcpipGlobalInterlockedCounters = 0LL;
  }
}
