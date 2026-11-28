/*
 * XREFs of NlCleanup @ 0x1C02367DC
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     TcpTemplatesShutdown @ 0x1C014DEDC (TcpTemplatesShutdown.c)
 *     IppStopInspectionModule @ 0x1C015A154 (IppStopInspectionModule.c)
 *     WfpAleShutdownIo @ 0x1C016D1F8 (WfpAleShutdownIo.c)
 *     EQoSDeregisterDevice @ 0x1C016D384 (EQoSDeregisterDevice.c)
 *     WPP_SF_s @ 0x1C0176F84 (WPP_SF_s_ea_1C0176F84.c)
 *     IpngpDereferenceDriver @ 0x1C0177300 (IpngpDereferenceDriver.c)
 *     IppWaitModules @ 0x1C01776D8 (IppWaitModules.c)
 *     IppCleanupSharedHashContext @ 0x1C01883A0 (IppCleanupSharedHashContext.c)
 *     IppCleanupLocalityModule @ 0x1C0189E9C (IppCleanupLocalityModule.c)
 *     IppCleanupSegLibContext @ 0x1C018A2B8 (IppCleanupSegLibContext.c)
 *     IppUnInitializeBatching @ 0x1C018AF50 (IppUnInitializeBatching.c)
 *     IppStopModules @ 0x1C0236678 (IppStopModules.c)
 *     IPSecDriverDeInitialize @ 0x1C0236B3C (IPSecDriverDeInitialize.c)
 *     IdpMainShutdown @ 0x1C0236B84 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C023E8CC (IPSecUnInitAllModules.c)
 *     IPSecGetActiveOperationCount @ 0x1C024BDC0 (IPSecGetActiveOperationCount.c)
 *     IPSecDelayExecution @ 0x1C02510E0 (IPSecDelayExecution.c)
 */

void NlCleanup()
{
  int v0; // esi
  int v1; // edi
  char **v2; // rbx
  char *v3; // rax

  KeInitializeEvent(&IpngpAllowUnloadEvent, NotificationEvent, 0);
  IpngpDereferenceDriver();
  IppCleanupLocalityModule();
  IppStopInspectionModule();
  IppStopModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  IppWaitModules((__int64)&IpModule, 6, IpModuleStatus, 0LL);
  KeWaitForSingleObject(&IpngpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v0 = IpModuleStatus;
  v1 = 5;
  v2 = &off_1C01C6178;
  do
  {
    if ( (v0 & *(_DWORD *)(v2 - 1)) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
          *v2);
      }
      v3 = v2[4];
      if ( v3 )
        ((void (__fastcall *)(_QWORD))v3)(0LL);
    }
    v2 -= 6;
    --v1;
  }
  while ( v1 >= 0 );
  EQoSDeregisterDevice((_DEVICE_OBJECT *)qword_1C0207270);
  TcpTemplatesShutdown();
  WfpAleShutdownIo(DeviceObject);
  IppCleanupSharedHashContext();
  dword_1C020C100 = 1;
  if ( Handle )
    PoUnregisterPowerSettingCallback(Handle);
  IPSecDriverDeInitialize(&gIPSec);
  IPSecUnInitAllModules(&unk_1C020BF40);
  while ( (unsigned int)IPSecGetActiveOperationCount() )
    IPSecDelayExecution();
  IppUnInitializeBatching();
  IdpMainShutdown();
  IppCleanupSegLibContext();
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Du, (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids);
  }
}
