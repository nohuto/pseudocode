/*
 * XREFs of TcpipPcwCleanup @ 0x1C022A638
 * Callers:
 *     DriverEntry @ 0x1C025C1B0 (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C025C558 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C020A601 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C020A601 = 0;
  }
  if ( byte_1C020A600 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C020A600 = 0;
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
