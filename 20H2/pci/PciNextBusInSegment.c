/*
 * XREFs of PciNextBusInSegment @ 0x1C0005138
 * Callers:
 *     PciTranslateBusAddress @ 0x1C00030A0 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C00183F0 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C0018820 (PciMultiStageResumeCapable.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C0023624 (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0024AB4 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C0025798 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0027C28 (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C003F48C (PciSetConsoleState.c)
 *     PciFindBusByLocation @ 0x1C003F630 (PciFindBusByLocation.c)
 *     PciFindDeviceInTree @ 0x1C00405AC (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C0060290 (PciQueryDeviceUsageInTree.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C0061A70 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciCheckDevicePresence @ 0x1C00672CC (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C0068370 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C006C070 (VmProxyGetDeviceState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciNextBusInSegment(_QWORD *a1)
{
  __int64 result; // rax

  result = a1[15];
  if ( !result )
  {
    result = a1[14];
    if ( !result )
    {
      for ( result = a1[13]; result; result = *(_QWORD *)(result + 104) )
      {
        if ( *(_QWORD *)(result + 112) )
          return *(_QWORD *)(result + 112);
      }
    }
  }
  return result;
}
