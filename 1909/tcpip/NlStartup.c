/*
 * XREFs of NlStartup @ 0x1C025E75C
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     BLInitializeEx @ 0x1C009E408 (BLInitializeEx.c)
 *     TcpTemplatesInit @ 0x1C009E548 (TcpTemplatesInit.c)
 *     IppInitSharedHashContext @ 0x1C009E5EC (IppInitSharedHashContext.c)
 *     IppInitializeTimerManager @ 0x1C009E658 (IppInitializeTimerManager.c)
 *     IppStartBatching @ 0x1C009F414 (IppStartBatching.c)
 *     IppInitializeLocalityModule @ 0x1C009F960 (IppInitializeLocalityModule.c)
 *     IppStartInspectionModule @ 0x1C009FA24 (IppStartInspectionModule.c)
 *     WfpAleInitializeIo @ 0x1C00A98CC (WfpAleInitializeIo.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     WPP_SF_sD @ 0x1C0176294 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0176974 (WPP_SF_s_ea_1C0176974.c)
 *     IppRegQueryDwordValue @ 0x1C022BD10 (IppRegQueryDwordValue.c)
 *     IPSecRegisterForPowerNotifications @ 0x1C022BFE0 (IPSecRegisterForPowerNotifications.c)
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 *     IPSecDriverDeInitialize @ 0x1C0236B3C (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C02391C4 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C025E548 (IdpMainInit.c)
 *     EQoSInitializeDeviceIO @ 0x1C025E704 (EQoSInitializeDeviceIO.c)
 *     KfdDriverEntry @ 0x1C025F1DC (KfdDriverEntry.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025F340 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject)
{
  _DEVICE_OBJECT *v1; // rbx
  __int64 v3; // rax
  int started; // ebx
  __int64 inited; // rax
  __int64 v6; // rax
  int v7; // r15d
  signed __int32 v8; // ebx
  char **v9; // rbx
  __int64 v10; // r12
  int v11; // eax
  int v12; // eax
  PDEVICE_OBJECT v14; // rcx
  unsigned __int16 v15; // dx
  PDEVICE_OBJECT v16; // rcx
  unsigned __int16 v17; // dx
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  signed __int32 v19; // [rsp+34h] [rbp-CCh] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE VersionInformation[284]; // [rsp+40h] [rbp-C0h] BYREF

  v1 = TcpipDeviceObject;
  PerformanceFrequency.QuadPart = 0LL;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  v18 = 0;
  _InterlockedIncrement(&IpngpReferenceCount);
  BLInitializeEx((__int64)&unk_1C0205960);
  IppSegLibContext = 1;
  qword_1C0206E28 = (__int64)&IppBatchingLibContext;
  IppDeviceObject = v1;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  qword_1C0207288 = (__int64)IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v3 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  started = v3;
  if ( v3
    || (inited = IPSecInitAllModules(dword_1C020BF80), started = inited, inited)
    || (IoctlDispatchTable[0] = (__int64)gIPSec, v6 = IPSecRegisterForPowerNotifications(), started = v6, v6) )
  {
    IPSecDriverDeInitialize((__int64)&gIPSec);
  }
  if ( started < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v15 = 17;
    goto LABEL_35;
  }
  started = KfdDriverEntry(DriverObject);
  if ( started < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v15 = 18;
    goto LABEL_35;
  }
  started = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_1C02072A8);
  if ( started < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v15 = 19;
    goto LABEL_35;
  }
  started = IdpMainInit(DriverObject, &qword_1C02072C0, &qword_1C02072C8);
  if ( started < 0 )
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v15 = 20;
LABEL_35:
    WPP_SF_d(*((_QWORD *)v14 + 3), v15, (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids, started);
    return (unsigned int)started;
  }
  v7 = EQoSInitializeDeviceIO(DriverObject, (PDEVICE_OBJECT *)&qword_1C02072B0, &qword_1C02072B8);
  if ( v7 < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_58;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_54;
    v17 = 21;
LABEL_53:
    WPP_SF_d(*((_QWORD *)v16 + 3), v17, (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids, v7);
    goto LABEL_54;
  }
  v7 = TcpTemplatesInit();
  if ( v7 < 0 )
  {
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_58;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_54;
    v17 = 22;
    goto LABEL_53;
  }
  do
  {
    v8 = IppRandomValue;
    SystemPrng(&v19, 4LL);
  }
  while ( v8 != _InterlockedCompareExchange(&IppRandomValue, v19, v8) );
  if ( !IppInitSharedHashContext() )
    goto LABEL_54;
  memset(&VersionInformation[4], 0, 0x118uLL);
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    IppIsServerSKU = 1;
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v18) >= 0 )
    IppWolDebugEnabled = v18 != 0;
  v7 = IppInitializeTimerManager();
  if ( v7 >= 0 )
  {
    IpModuleStatus = 0;
    v9 = &off_1C01C6088;
    v10 = 0LL;
    while ( 1 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD))v9[1])(0LL);
      if ( v7 < 0 )
        break;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_s(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
          *v9);
      }
      v10 = (unsigned int)(v10 + 1);
      v9 += 6;
      if ( (unsigned int)v10 >= 6 )
        goto LABEL_23;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
        (&off_1C01C6088)[6 * v10],
        v7);
    }
LABEL_23:
    if ( v7 >= 0 )
    {
      started = IppStartInspectionModule();
      if ( started >= 0 )
      {
        v11 = IppInitializeLocalityModule();
        if ( v11 < 0
          && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
            v11);
        }
        v12 = IppStartBatching(0);
        if ( v12 < 0 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
            return 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Au,
              (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
              v12);
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids);
        }
        return 0LL;
      }
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return (unsigned int)started;
      }
      v15 = 24;
      goto LABEL_35;
    }
    goto LABEL_54;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v17 = 23;
      goto LABEL_53;
    }
LABEL_54:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Cu,
        (__int64)&WPP_9bfe0e92652134dc63a3254e26007801_Traceguids,
        v7);
    }
  }
LABEL_58:
  NlCleanup();
  return (unsigned int)v7;
}
