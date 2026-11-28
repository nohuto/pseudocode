/*
 * XREFs of NlStartup @ 0x1C025F044
 * Callers:
 *     DriverEntry @ 0x1C025E1B0 (DriverEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_ @ 0x1C00F02AC (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     TcpTemplatesInit @ 0x1C011A22C (TcpTemplatesInit.c)
 *     IppStartInspectionModule @ 0x1C012CBCC (IppStartInspectionModule.c)
 *     WfpAleInitializeIo @ 0x1C01412C4 (WfpAleInitializeIo.c)
 *     WPP_SF_sD @ 0x1C014CA60 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C014D548 (WPP_SF_s_ea_1C014D548.c)
 *     IppInitSharedHashContext @ 0x1C0168164 (IppInitSharedHashContext.c)
 *     IppInitializeTimerManager @ 0x1C01681D0 (IppInitializeTimerManager.c)
 *     IppInitializeLocalityModule @ 0x1C016AB30 (IppInitializeLocalityModule.c)
 *     IppStartBatching @ 0x1C016C524 (IppStartBatching.c)
 *     BLInitializeEx @ 0x1C01BBA60 (BLInitializeEx.c)
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 *     IppRegQueryDwordValue @ 0x1C0234628 (IppRegQueryDwordValue.c)
 *     IPSecDriverDeInitialize @ 0x1C023492C (IPSecDriverDeInitialize.c)
 *     IPSecRegisterForPowerNotifications @ 0x1C0234974 (IPSecRegisterForPowerNotifications.c)
 *     IPSecInitAllModules @ 0x1C023D220 (IPSecInitAllModules.c)
 *     EQoSInitializeDeviceIO @ 0x1C025E81C (EQoSInitializeDeviceIO.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025F5B0 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 *     IdpMainInit @ 0x1C025F75C (IdpMainInit.c)
 *     KfdDriverEntry @ 0x1C025F950 (KfdDriverEntry.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject, __int64 a2, __int64 a3)
{
  _DEVICE_OBJECT *v4; // rbx
  __int64 v5; // rax
  int started; // ebx
  __int64 inited; // rax
  __int64 v8; // rax
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  int v12; // r14d
  PDEVICE_OBJECT v13; // rcx
  unsigned __int16 v14; // dx
  signed __int32 v15; // ebx
  char **v16; // rbx
  __int64 v17; // r15
  int v18; // eax
  int v19; // eax
  LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp+8h] BYREF
  int v21; // [rsp+68h] [rbp+10h] BYREF
  int v22; // [rsp+6Ch] [rbp+14h]
  __int64 v23; // [rsp+70h] [rbp+18h] BYREF

  v23 = a3;
  v22 = HIDWORD(a2);
  PerformanceFrequency.QuadPart = 0LL;
  v21 = 0;
  v4 = (_DEVICE_OBJECT *)TcpipDeviceObject;
  _InterlockedIncrement(&IpngpReferenceCount);
  BLInitializeEx((__int64)&unk_1C0203AA8);
  IppSegLibContext = 1;
  qword_1C02050A8 = (__int64)&IppBatchingLibContext;
  IppDeviceObject = v4;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  qword_1C02053E8 = (__int64)IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v5 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  started = v5;
  if ( v5
    || (inited = IPSecInitAllModules(dword_1C020C0C0), started = inited, inited)
    || (IoctlDispatchTable[0] = (__int64)gIPSec, v8 = IPSecRegisterForPowerNotifications(), started = v8, v8) )
  {
    IPSecDriverDeInitialize((__int64)&gIPSec);
  }
  if ( started < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v10 = 17;
LABEL_10:
    WPP_SF_d(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids, started);
    return (unsigned int)started;
  }
  started = KfdDriverEntry(DriverObject);
  if ( started < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v10 = 18;
    goto LABEL_10;
  }
  started = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_1C0205408);
  if ( started < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v10 = 19;
    goto LABEL_10;
  }
  started = IdpMainInit(DriverObject);
  if ( started < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v10 = 20;
    goto LABEL_10;
  }
  v12 = EQoSInitializeDeviceIO(DriverObject, (PDEVICE_OBJECT *)&qword_1C0205410, &qword_1C0205418);
  if ( v12 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v14 = 21;
LABEL_32:
        WPP_SF_d(*((_QWORD *)v13 + 3), v14, (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids, v12);
        goto LABEL_33;
      }
      goto LABEL_33;
    }
    goto LABEL_37;
  }
  v12 = TcpTemplatesInit();
  if ( v12 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v14 = 22;
        goto LABEL_32;
      }
LABEL_33:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
          v12);
      }
    }
LABEL_37:
    NlCleanup();
    return (unsigned int)v12;
  }
  LODWORD(v23) = 0;
  do
  {
    v15 = IppRandomValue;
    SystemPrng(&v23, 4LL);
  }
  while ( v15 != _InterlockedCompareExchange(&IppRandomValue, v23, v15) );
  if ( !IppInitSharedHashContext() )
    goto LABEL_33;
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v21) >= 0 )
    IppWolDebugEnabled = v21 != 0;
  v12 = IppInitializeTimerManager();
  if ( v12 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v14 = 23;
        goto LABEL_32;
      }
      goto LABEL_33;
    }
    goto LABEL_37;
  }
  IpModuleStatus = 0;
  v16 = &off_1C01C8198;
  v17 = 0LL;
  while ( 1 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD))v16[1])(0LL);
    if ( v12 < 0 )
      break;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
        *v16);
    }
    v17 = (unsigned int)(v17 + 1);
    v16 += 6;
    if ( (unsigned int)v17 >= 6 )
      goto LABEL_65;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
      (&off_1C01C8198)[6 * v17],
      v12);
  }
LABEL_65:
  if ( v12 < 0 )
    goto LABEL_33;
  started = IppStartInspectionModule();
  if ( started < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)started;
    }
    v10 = 24;
    goto LABEL_10;
  }
  v18 = IppInitializeLocalityModule();
  if ( v18 < 0
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids, v18);
  }
  v19 = IppStartBatching(0);
  if ( v19 >= 0 )
    goto LABEL_81;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
        v19);
LABEL_81:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids);
    }
  }
  return 0LL;
}
