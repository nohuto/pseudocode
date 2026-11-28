/*
 * XREFs of NlStartup @ 0x1C0238D00
 * Callers:
 *     DriverEntry @ 0x1C0238078 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     TcpChimneyInit @ 0x1C0110BFC (TcpChimneyInit.c)
 *     TcpTemplatesInit @ 0x1C011113C (TcpTemplatesInit.c)
 *     IppStartInspectionModule @ 0x1C01250C8 (IppStartInspectionModule.c)
 *     WfpAleInitializeIo @ 0x1C01382E4 (WfpAleInitializeIo.c)
 *     WPP_SF_sD @ 0x1C0143290 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 *     IppInitSharedHashContext @ 0x1C015D820 (IppInitSharedHashContext.c)
 *     IppInitializeTimerManager @ 0x1C015D888 (IppInitializeTimerManager.c)
 *     IppInitializeLocalityModule @ 0x1C0161770 (IppInitializeLocalityModule.c)
 *     IppStartBatching @ 0x1C01627F4 (IppStartBatching.c)
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 *     IppRegQueryDwordValue @ 0x1C0210970 (IppRegQueryDwordValue.c)
 *     IPSecDriverDeInitialize @ 0x1C0210C34 (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C0218FD0 (IPSecInitAllModules.c)
 *     EQoSInitializeDeviceIO @ 0x1C0238540 (EQoSInitializeDeviceIO.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C02392E0 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 *     IdpMainInit @ 0x1C023948C (IdpMainInit.c)
 *     KfdDriverEntry @ 0x1C0239644 (KfdDriverEntry.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject)
{
  __int64 v1; // rbp
  __int64 v3; // rax
  int v4; // ebx
  __int64 inited; // rax
  PDEVICE_OBJECT v6; // r10
  unsigned __int16 v7; // dx
  int v9; // esi
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  signed __int32 v12; // ebx
  char **v13; // rbx
  int started; // eax
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // eax
  int v18; // [rsp+30h] [rbp-158h] BYREF
  signed __int32 v19; // [rsp+34h] [rbp-154h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-150h] BYREF
  _BYTE VersionInformation[284]; // [rsp+40h] [rbp-148h] BYREF

  v1 = 0LL;
  v18 = 0;
  _InterlockedIncrement(&IpngpReferenceCount);
  IppDeviceObject = (PDEVICE_OBJECT)TcpipDeviceObject;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  qword_1C01E6348 = (__int64)IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v3 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  v4 = v3;
  if ( v3 || (inited = IPSecInitAllModules(dword_1C01ED0C0), v4 = inited, inited) )
  {
    IPSecDriverDeInitialize((__int64)&gIPSec);
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
          v4);
      }
      return (unsigned int)v4;
    }
  }
  else
  {
    IoctlDispatchTable[0] = (__int64)gIPSec;
  }
  v4 = KfdDriverEntry(DriverObject);
  if ( v4 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v7 = 18;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids, v4);
      return (unsigned int)v4;
    }
    return (unsigned int)v4;
  }
  v4 = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_1C01E6368);
  if ( v4 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v7 = 19;
      goto LABEL_9;
    }
    return (unsigned int)v4;
  }
  v4 = IdpMainInit(DriverObject);
  if ( v4 < 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v7 = 20;
      goto LABEL_9;
    }
    return (unsigned int)v4;
  }
  v9 = EQoSInitializeDeviceIO(DriverObject, (PDEVICE_OBJECT *)&qword_1C01E6370, &qword_1C01E6378);
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v11 = 21;
LABEL_31:
        WPP_SF_d(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids, v9);
        goto LABEL_32;
      }
      goto LABEL_32;
    }
    goto LABEL_36;
  }
  v9 = TcpChimneyInit();
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v11 = 22;
        goto LABEL_31;
      }
LABEL_32:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Du,
          (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
          v9);
      }
    }
LABEL_36:
    NlCleanup();
    return (unsigned int)v9;
  }
  v9 = TcpTemplatesInit();
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v11 = 23;
        goto LABEL_31;
      }
      goto LABEL_32;
    }
    goto LABEL_36;
  }
  do
  {
    v12 = IppRandomValue;
    SystemPrng(&v19, 4LL);
  }
  while ( v12 != _InterlockedCompareExchange(&IppRandomValue, v19, v12) );
  if ( !IppInitSharedHashContext() )
    goto LABEL_32;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    IppIsServerSKU = 1;
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v18) >= 0 )
    IppWolDebugEnabled = v18 != 0;
  v9 = IppInitializeTimerManager();
  if ( v9 < 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v11 = 24;
        goto LABEL_31;
      }
      goto LABEL_32;
    }
    goto LABEL_36;
  }
  v13 = &off_1C01AF058;
  IpModuleStatus = 0;
  while ( 1 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD))v13[1])(0LL);
    if ( v9 < 0 )
      break;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
        *v13);
    }
    v1 = (unsigned int)(v1 + 1);
    v13 += 6;
    if ( (unsigned int)v1 >= 6 )
      goto LABEL_72;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
      (&off_1C01AF058)[6 * v1],
      v9);
  }
LABEL_72:
  if ( v9 < 0 )
    goto LABEL_32;
  started = IppStartInspectionModule();
  v15 = started;
  if ( started >= 0 )
  {
    v16 = IppInitializeLocalityModule();
    if ( v16 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Au,
        (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
        v16);
    }
    v17 = IppStartBatching(0);
    if ( v17 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
          v17);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Cu, (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids);
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x19u,
      (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
      started);
  }
  return v15;
}
