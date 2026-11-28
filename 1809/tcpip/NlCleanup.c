/*
 * XREFs of NlCleanup @ 0x1C023275C
 * Callers:
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     TcpTemplatesShutdown @ 0x1C014AC4C (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C0158794 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C016B194 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C016B310 (EQoSDeregisterDevice.c)
 *     WPP_SF_s @ 0x1C01754FC (WPP_SF_s_ea_1C01754FC.c)
 *     IpngpDereferenceDriver @ 0x1C0175890 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C0175C58 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C0186AE4 (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C01886DC (IppCleanupLocalityModule.c)
 *     IppCleanupSegLibContext @ 0x1C0188AE8 (IppCleanupSegLibContext.c)
 *     IppUnInitializeBatching @ 0x1C0189718 (IppUnInitializeBatching.c)
 *     IppStopModules @ 0x1C02325F8 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C0232ACC (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C0232B14 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C023A7D0 (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C0247B20 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C024CCC0 (IPSecDelayExecution.c)
 */

void NlCleanup()
{
  int v0; // esi
  char **v1; // rbx
  int i; // edi
  char *v3; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v0 = IpModuleStatus;
  v1 = &off_1C01C2748;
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
          (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
          *v1);
      }
      v3 = v1[4];
      if ( v3 )
        ((void (__fastcall *)(_QWORD))v3)(0LL);
    }
    v1 -= 6;
  }
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_1C02033B0);
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C0208500 = 1;
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C0208340);
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IppUnInitializeBatching();
  IdpMainShutdown();
  IppCleanupSegLibContext();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Du, (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids);
  }
}
