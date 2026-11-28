/*
 * XREFs of TcpipPcwCleanup @ 0x1C022C668
 * Callers:
 *     DriverEntry @ 0x1C025E1B0 (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C025E558 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C020C681 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C020C681 = 0;
  }
  if ( byte_1C020C680 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C020C680 = 0;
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
