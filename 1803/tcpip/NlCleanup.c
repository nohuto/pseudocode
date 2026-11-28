/*
 * XREFs of NlCleanup @ 0x1C02107C8
 * Callers:
 *     DriverEntry @ 0x1C0238078 (DriverEntry.c)
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     TcpChimneyShutdown @ 0x1C0110C98 (TcpChimneyShutdown.c)
 *     TcpTemplatesShutdown @ 0x1C01111D8 (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C012514C (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C0138AC8 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C0138E70 (EQoSDeregisterDevice.c)
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 *     IpngpDereferenceDriver @ 0x1C0144884 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C0145814 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C015D780 (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C0161634 (IppCleanupLocalityModule.c)
 *     IppUnInitializeBatching @ 0x1C016299C (IppUnInitializeBatching.c)
 *     IppStopModules @ 0x1C0210664 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C0210C34 (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C0210C70 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C0219180 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C0226CA8 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C022C1A4 (IPSecDelayExecution.c)
 */

__int64 NlCleanup()
{
  int v0; // esi
  char **v1; // rbx
  int i; // edi
  char *v3; // rax
  __int64 result; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v0 = IpModuleStatus;
  v1 = &off_1C01AF148;
  for ( i = 5; i >= 0; --i )
  {
    if ( (v0 & *(_DWORD *)(v1 - 1)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
          *v1);
      }
      v3 = v1[4];
      if ( v3 )
        ((void (__fastcall *)(_QWORD))v3)(0LL);
    }
    v1 -= 6;
  }
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_1C01E6370);
  TcpChimneyShutdown();
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C01ED280 = 1;
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C01ED0C0);
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IppUnInitializeBatching();
  result = IdpMainShutdown();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0x1Eu,
               (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids);
  }
  return result;
}
