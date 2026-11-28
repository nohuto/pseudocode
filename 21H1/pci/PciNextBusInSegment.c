/*
 * XREFs of PciNextBusInSegment @ 0x1C00054F4
 * Callers:
 *     PciTranslateBusAddress @ 0x1C0003540 (PciTranslateBusAddress.c)
 *     PciMarkHiberPhase @ 0x1C0017270 (PciMarkHiberPhase.c)
 *     PciMultiStageResumeCapable @ 0x1C00176A0 (PciMultiStageResumeCapable.c)
 *     ExpressBridgeFindPcTriggeredDevice @ 0x1C002242C (ExpressBridgeFindPcTriggeredDevice.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C0023864 (ExpressRootPortFindErrorDevice.c)
 *     PciFindDeviceByLocation @ 0x1C0024548 (PciFindDeviceByLocation.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C00269E8 (PciVerifierEnsureTreeConsistancy.c)
 *     PciSetConsoleState @ 0x1C003D4DC (PciSetConsoleState.c)
 *     PciFindBusByLocation @ 0x1C003D680 (PciFindBusByLocation.c)
 *     PciFindDeviceInTree @ 0x1C003E5FC (PciFindDeviceInTree.c)
 *     PciQueryDeviceUsageInTree @ 0x1C005DCA0 (PciQueryDeviceUsageInTree.c)
 *     PciDiagRebuildSleepstudyTreeWorker @ 0x1C005F480 (PciDiagRebuildSleepstudyTreeWorker.c)
 *     PciCheckDevicePresence @ 0x1C0064CDC (PciCheckDevicePresence.c)
 *     PciKsrPrepare @ 0x1C0065D80 (PciKsrPrepare.c)
 *     VmProxyGetDeviceState @ 0x1C00699F0 (VmProxyGetDeviceState.c)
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
