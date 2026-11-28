/*
 * XREFs of TcpipPcwCleanup @ 0x1C022F714
 * Callers:
 *     TcpipPcwStartup @ 0x1C025E080 (TcpipPcwStartup.c)
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C020B181 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C020B181 = 0;
  }
  if ( byte_1C020B180 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C020B180 = 0;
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
