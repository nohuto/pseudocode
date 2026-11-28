/*
 * XREFs of TcpipPcwCleanup @ 0x1C02091C4
 * Callers:
 *     DriverEntry @ 0x1C0238078 (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C02382AC (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C01ED6C9 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C01ED6C9 = 0;
  }
  if ( byte_1C01ED6C8 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C01ED6C8 = 0;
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
