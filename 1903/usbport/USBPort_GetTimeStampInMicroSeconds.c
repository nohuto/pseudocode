/*
 * XREFs of USBPort_GetTimeStampInMicroSeconds @ 0x1C003F59C
 * Callers:
 *     USBPORT_AsyncTimerDpc @ 0x1C0009D30 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C730 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DB00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C000FD60 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012B30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C0013DA0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_ProcessURB @ 0x1C0015A70 (USBPORT_ProcessURB.c)
 *     USBPORT_IsrDpc @ 0x1C0016560 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0017580 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0017C50 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C0017E30 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0018010 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_HcReset @ 0x1C0033B08 (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C0034470 (USBPORT_SurpriseRemoveDpc.c)
 * Callees:
 *     <none>
 */

LARGE_INTEGER USBPort_GetTimeStampInMicroSeconds()
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart )
    return (LARGE_INTEGER)(((1000000 * HIDWORD(result.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                         + (((1000000 * HIDWORD(result.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
                          + 1000000LL * result.LowPart)
                         / PerformanceFrequency.QuadPart);
  return result;
}
