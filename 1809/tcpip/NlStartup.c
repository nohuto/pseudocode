/*
 * XREFs of NlStartup @ 0x1C025AFF0
 * Callers:
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     WfpAleInitializeIo @ 0x1C00B616C (WfpAleInitializeIo.c)
 *     BLInitializeEx @ 0x1C00C3C00 (BLInitializeEx.c)
 *     TcpTemplatesInit @ 0x1C00C3D34 (TcpTemplatesInit.c)
 *     IppStartBatching @ 0x1C00C4C64 (IppStartBatching.c)
 *     IppInitializeLocalityModule @ 0x1C00C5154 (IppInitializeLocalityModule.c)
 *     IppStartInspectionModule @ 0x1C00C520C (IppStartInspectionModule.c)
 *     IppInitializeTimerManager @ 0x1C00C7304 (IppInitializeTimerManager.c)
 *     IppInitSharedHashContext @ 0x1C00C7428 (IppInitSharedHashContext.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     WPP_SF_sd @ 0x1C0174E34 (WPP_SF_sd.c)
 *     WPP_SF_s @ 0x1C01754FC (WPP_SF_s_ea_1C01754FC.c)
 *     IPSecRegisterForPowerNotifications @ 0x1C0227CCC (IPSecRegisterForPowerNotifications.c)
 *     IppRegQueryDwordValue @ 0x1C02292D0 (IppRegQueryDwordValue.c)
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 *     IPSecDriverDeInitialize @ 0x1C0232ACC (IPSecDriverDeInitialize.c)
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C025AB98 (IdpMainInit.c)
 *     KfdDriverEntry @ 0x1C025AD44 (KfdDriverEntry.c)
 *     IPSecRegisterDeviceAndSymbolicLinkNames @ 0x1C025AEA8 (IPSecRegisterDeviceAndSymbolicLinkNames.c)
 *     EQoSInitializeDeviceIO @ 0x1C025AF94 (EQoSInitializeDeviceIO.c)
 */

__int64 __fastcall NlStartup(PDRIVER_OBJECT DriverObject)
{
  PDEVICE_OBJECT v1; // rdi
  __int64 v2; // rbx
  __int64 v4; // rax
  int v5; // edi
  __int64 inited; // rax
  __int64 v7; // rax
  int v8; // eax
  int v9; // esi
  signed __int32 v10; // edi
  char **v11; // rdi
  int started; // eax
  unsigned int v13; // ebx
  int v14; // eax
  int v15; // eax
  PDEVICE_OBJECT v17; // rax
  unsigned __int16 v18; // dx
  PDEVICE_OBJECT v19; // rcx
  unsigned __int16 v20; // dx
  int v21; // r9d
  int v22; // [rsp+30h] [rbp-158h] BYREF
  signed __int32 v23; // [rsp+34h] [rbp-154h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+38h] [rbp-150h] BYREF
  _BYTE VersionInformation[284]; // [rsp+40h] [rbp-148h] BYREF

  v1 = TcpipDeviceObject;
  v2 = 0LL;
  v22 = 0;
  _InterlockedIncrement(&IpngpReferenceCount);
  BLInitializeEx((__int64)&unk_1C0201A10);
  IppSegLibContext = 1;
  qword_1C0202F28 = (__int64)&IppBatchingLibContext;
  IppDeviceObject = v1;
  KeQueryPerformanceCounter(&PerformanceFrequency);
  NlGlobalMediaConnectEpoch = PerformanceFrequency.QuadPart;
  DriverObject->MajorFunction[0] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[2] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[18] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[15] = (PDRIVER_DISPATCH)NlDispatchClose;
  DriverObject->MajorFunction[14] = (PDRIVER_DISPATCH)NlDispatchDeviceControl;
  qword_1C0203388 = (__int64)IPSecDispatchDevCtl;
  memset(&gIPSec, 0, 0x240uLL);
  v4 = IPSecRegisterDeviceAndSymbolicLinkNames(&gIPSec, DriverObject);
  v5 = v4;
  if ( v4
    || (inited = IPSecInitAllModules(dword_1C0208340), v5 = inited, inited)
    || (IoctlDispatchTable[0] = (__int64)gIPSec, v7 = IPSecRegisterForPowerNotifications(), v5 = v7, v7) )
  {
    IPSecDriverDeInitialize((__int64)&gIPSec);
  }
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
        v5);
    }
    return (unsigned int)v5;
  }
  v5 = KfdDriverEntry(DriverObject, &qword_1C0203390, &qword_1C0203398);
  if ( v5 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v5;
    }
    v18 = 18;
    goto LABEL_40;
  }
  v5 = WfpAleInitializeIo(DriverObject, &DeviceObject, &qword_1C02033A8);
  if ( v5 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
    {
      return (unsigned int)v5;
    }
    v18 = 19;
LABEL_40:
    WPP_SF_d(*((_QWORD *)v17 + 3), v18, (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids, v5);
    return (unsigned int)v5;
  }
  v5 = IdpMainInit(DriverObject, &qword_1C02033C0, &qword_1C02033C8);
  if ( v5 < 0 )
  {
    v17 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v18 = 20;
      goto LABEL_40;
    }
    return (unsigned int)v5;
  }
  v8 = EQoSInitializeDeviceIO(DriverObject, (PDEVICE_OBJECT *)&qword_1C02033B0, &qword_1C02033B8);
  v9 = v8;
  if ( v8 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_87;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_83;
    v20 = 21;
    v21 = v8;
LABEL_53:
    WPP_SF_d(*((_QWORD *)v19 + 3), v20, (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids, v21);
    goto LABEL_83;
  }
  v9 = TcpTemplatesInit();
  if ( v9 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
      goto LABEL_87;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      goto LABEL_83;
    v20 = 22;
    v21 = v9;
    goto LABEL_53;
  }
  do
  {
    v10 = IppRandomValue;
    SystemPrng(&v23, 4LL);
  }
  while ( v10 != _InterlockedCompareExchange(&IppRandomValue, v23, v10) );
  if ( !IppInitSharedHashContext() )
    goto LABEL_83;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    IppIsServerSKU = 1;
  if ( IppRegQueryDwordValue(
         L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
         L"WolDebugEnabled",
         &v22) >= 0 )
    IppWolDebugEnabled = v22 != 0;
  v9 = IppInitializeTimerManager();
  if ( v9 < 0 )
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
    {
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        v20 = 23;
        v21 = v9;
        goto LABEL_53;
      }
LABEL_83:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Cu,
          (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
          v9);
      }
    }
LABEL_87:
    NlCleanup();
    return (unsigned int)v9;
  }
  IpModuleStatus = 0;
  v11 = &off_1C01C2658;
  while ( 1 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD))v11[1])(0LL);
    if ( v9 < 0 )
      break;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
        *v11);
    }
    v2 = (unsigned int)(v2 + 1);
    v11 += 6;
    if ( (unsigned int)v2 >= 6 )
      goto LABEL_23;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
      (&off_1C01C2658)[6 * v2],
      v9);
  }
LABEL_23:
  if ( v9 < 0 )
    goto LABEL_83;
  started = IppStartInspectionModule();
  v13 = started;
  if ( started >= 0 )
  {
    v14 = IppInitializeLocalityModule();
    if ( v14 < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
        v14);
    }
    v15 = IppStartBatching(0);
    if ( v15 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
        return 0LL;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
          v15);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Bu, (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids);
    }
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x18u,
      (__int64)&WPP_f91ad8e79cd6329d3dc9365c958164a2_Traceguids,
      started);
  }
  return v13;
}
