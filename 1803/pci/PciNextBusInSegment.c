/*
 * XREFs of PciNextBusInSegment @ 0x1C000283C
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0009A30 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0012E10 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C0013150 (PciMultiStageResumeCapable.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C001BB90 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C001C328 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C001E4EC (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C003306C (PciSetConsoleState.c)
 *     PciFindDeviceInTree @ 0x1C00351A4 (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C005105C (PciQueryDeviceUsageInTree.c)
 *     PciCheckDevicePresence @ 0x1C0054018 (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C0054C2C (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C0057950 (VmProxyGetDeviceState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[9];
  if ( !result )
  {
    result = a1[8];
    if ( !result )
    {
      for ( result = a1[7]; result; result = *(_QWORD *)(result + 56) )
      {
        if ( *(_QWORD *)(result + 64) )
          return *(_QWORD *)(result + 64);
      }
    }
  }
  return result;
}
