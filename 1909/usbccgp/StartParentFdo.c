/*
 * XREFs of StartParentFdo @ 0x1C0023C50
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004D50 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C00064D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007150 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetInterfaceList @ 0x1C0007530 (GetInterfaceList.c)
 *     WPP_RECORDER_SF_i @ 0x1C0007770 (WPP_RECORDER_SF_i.c)
 *     RtlStringCchPrintfA @ 0x1C0007824 (RtlStringCchPrintfA.c)
 *     EnableIdleTimer @ 0x1C00078A0 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008770 (WPP_RECORDER_SF_dd.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     RecordStartFailData @ 0x1C000EA00 (RecordStartFailData.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     FreeInterfaceList @ 0x1C001097C (FreeInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011374 (WPP_RECORDER_SF_ddd.c)
 *     ReportStartFailData @ 0x1C0012E04 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C0012F50 (ResetDevice.c)
 *     ParentGetD3ColdInterface @ 0x1C0023558 (ParentGetD3ColdInterface.c)
 *     ParentQueryForInterface @ 0x1C0023690 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0023910 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0023AB0 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C00244B8 (USBC_RegisterWmi.c)
 *     CheckParentIdle @ 0x1C002459C (CheckParentIdle.c)
 *     CreateFunctionList @ 0x1C0024674 (CreateFunctionList.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025030 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0025854 (ParentFindOriginalConfiguration.c)
 *     GetConfigDescriptor @ 0x1C00260C4 (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0026268 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00265B4 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C0026890 (ParentSelectConfiguration.c)
 *     GetDeviceDescriptor @ 0x1C0026AE4 (GetDeviceDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C00272A8 (USBC_QueryKseDeviceFlags.c)
 *     ParentFindAltConfiguration @ 0x1C0029A1C (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C0029B18 (RegisterCompositeDevice.c)
 */

__int64 __fastcall StartParentFdo(__int64 a1, PIRP Irp)
{
  int v2; // r15d
  unsigned int v3; // ebp
  ULONGLONG UnbiasedInterruptTime; // r12
  ULONG v7; // r14d
  int v8; // edx
  _WORD *Data; // rsi
  NTSTATUS DevicePropertyData; // eax
  int v11; // edx
  int DeviceDescriptor; // edi
  ULONGLONG v13; // rax
  int v14; // edx
  _WORD *v15; // rdi
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v21; // ebp
  int v22; // eax
  int v23; // edx
  ULONGLONG v24; // rax
  int v25; // edx
  int v26; // eax
  int OriginalConfiguration; // eax
  char v28; // si
  int v29; // r9d
  __int64 v30; // rdi
  _QWORD *InterfaceList; // rax
  void *v32; // rcx
  int v33; // edx
  __int64 v34; // rdx
  __int64 v35; // r8
  int Size; // [rsp+20h] [rbp-98h]
  PULONG RequiredSize; // [rsp+30h] [rbp-88h]
  _BYTE v39[4]; // [rsp+40h] [rbp-78h] BYREF
  ULONG v40; // [rsp+44h] [rbp-74h] BYREF
  int v41; // [rsp+48h] [rbp-70h] BYREF
  __int64 v42; // [rsp+50h] [rbp-68h] BYREF
  __int64 v43; // [rsp+58h] [rbp-60h] BYREF
  ULONG Type; // [rsp+60h] [rbp-58h] BYREF
  char pszDest[8]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v46; // [rsp+70h] [rbp-48h]

  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0;
  v43 = 0LL;
  v42 = 0LL;
  v41 = 0;
  v39[0] = 0;
  *(_DWORD *)(a1 + 12) = 1;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v7 = 128;
  while ( 1 )
  {
    Data = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x43627355u);
    if ( !Data )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v8, 8, 39, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
      }
      DeviceDescriptor = -1073741670;
      goto LABEL_5;
    }
    memset(Data, 0, v7);
    memset(Data, 0, v7);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           v7,
                           Data,
                           &v40,
                           &Type);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
      break;
    v7 = v40;
    ++v3;
    ExFreePoolWithTag(Data, 0x43627355u);
    if ( v3 >= 2 )
      goto LABEL_5;
  }
  if ( DevicePropertyData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v11,
        8,
        40,
        (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
        DevicePropertyData);
    }
    ExFreePoolWithTag(Data, 0x43627355u);
    goto LABEL_5;
  }
  v15 = Data;
  if ( !*Data )
  {
LABEL_18:
    ExFreePoolWithTag(Data, 0x43627355u);
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v21 = 0;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v22 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), Irp, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    DeviceDescriptor = v22;
    if ( v22 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v23) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v23,
          8,
          42,
          (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
          v22);
      }
      LODWORD(RequiredSize) = 0;
      RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
      goto LABEL_5;
    }
    v24 = KeQueryUnbiasedInterruptTime();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_i(
        *(_QWORD *)(a1 + 1368),
        (v24 - UnbiasedInterruptTime) / 0x2710,
        2,
        43,
        Size,
        (v24 - UnbiasedInterruptTime) / 0x2710);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    if ( v2 )
    {
      if ( v2 != 2 )
      {
        if ( v2 == 6 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v25) = 4;
            WPP_RECORDER_SF_(
              *(_QWORD *)(a1 + 1368),
              v25,
              2,
              44,
              (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
          }
          v26 = ParentSelectConfiguration(a1, *(void **)(a1 + 56), *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
          *(_DWORD *)(a1 + 392) = 0;
          DeviceDescriptor = v26;
          EnableIdleTimer(a1, 1);
        }
        else
        {
          DeviceDescriptor = -1073741436;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v25) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 1368),
              v25,
              8,
              49,
              (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
              v2);
          }
        }
      }
      goto LABEL_5;
    }
    QueryUSBStackAndDeviceCapabilities(a1);
    ParentGetD3ColdInterface(a1);
    ParentQueryForInterface(a1);
    OriginalConfiguration = ParentFindOriginalConfiguration(a1, v39);
    v28 = v39[0];
    if ( OriginalConfiguration < 0 )
      v28 = 0;
    v39[0] = v28;
    while ( 1 )
    {
      *(_BYTE *)(a1 + 64) = v28;
      DeviceDescriptor = GetDeviceDescriptor(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_46;
      v29 = *(unsigned __int16 *)(a1 + 104);
      v30 = *(_QWORD *)(a1 + 1368);
      *(_QWORD *)pszDest = 0LL;
      v46 = 0LL;
      RtlStringCchPrintfA(pszDest, 0x10uLL, "VEN%04X DEV%04X", v29, *(unsigned __int16 *)(a1 + 106));
      imp_WppRecorderLogSetIdentifier(WPP_GLOBAL_Control, v30, pszDest);
      DeviceDescriptor = GetConfigDescriptor(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_46;
      DeviceDescriptor = GetParentFdoCapabilities(a1);
      if ( DeviceDescriptor < 0 )
        goto LABEL_46;
      USBC_QueryKseDeviceFlags(
        *(unsigned __int16 *)(a1 + 104),
        *(unsigned __int16 *)(a1 + 106),
        *(unsigned __int16 *)(a1 + 108),
        (unsigned int)&v42,
        (__int64)&v43,
        *(_QWORD *)(a1 + 1368));
      if ( (v42 & 0x200000) != 0 || (v43 & 0x200000) != 0 )
        *(_DWORD *)(a1 + 1224) |= 0x20u;
      InterfaceList = GetInterfaceList(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
      *(_QWORD *)(a1 + 88) = InterfaceList;
      if ( !InterfaceList )
      {
        DeviceDescriptor = -1073741668;
        goto LABEL_46;
      }
      DeviceDescriptor = ParentSelectConfiguration(
                           a1,
                           *(void **)(a1 + 56),
                           *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
      if ( DeviceDescriptor >= 0 )
      {
        DeviceDescriptor = CreateFunctionList(a1);
        if ( DeviceDescriptor >= 0 )
        {
          GetMsOs20DescriptorSet(a1);
          GetMsExtendedConfigDescriptor(a1);
          if ( *(_BYTE *)(a1 + 1360) )
            RegisterCompositeDevice(a1);
          DeviceDescriptor = CreateStaticFunctionPDOs(a1);
          if ( DeviceDescriptor >= 0 )
          {
            IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 24), BusRelations);
            KeSetTimer((PKTIMER)(a1 + 992), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 1056));
          }
          CheckParentIdle(a1);
        }
        goto LABEL_5;
      }
      if ( (int)ParentFindAltConfiguration(a1, v39) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v28 = v39[0];
          WPP_RECORDER_SF_ddd(
            *(_QWORD *)(a1 + 1368),
            v34,
            v35,
            0x2Eu,
            (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
LABEL_46:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_dd(
              *(_QWORD *)(a1 + 1368),
              2u,
              8u,
              0x2Fu,
              (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
          goto LABEL_48;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = v39[0];
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1368),
          4u,
          1u,
          0x2Du,
          (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
        goto LABEL_46;
      }
      v28 = v39[0];
LABEL_48:
      FreeInterfaceList(a1, 1);
      v32 = *(void **)(a1 + 48);
      if ( v32 )
        ExFreePoolWithTag(v32, 0x43627355u);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
      ResetDevice(a1);
      if ( (unsigned int)++v21 >= 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v33) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v33,
            8,
            48,
            (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
            DeviceDescriptor);
        }
        DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", DeviceDescriptor);
        goto LABEL_5;
      }
    }
  }
  while ( 1 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( v15[v16] );
    if ( (unsigned int)v16 >= 6 && swscanf_s(&v15[(unsigned int)v16 - 6], L"&MI_%02x", &v41) )
      break;
    v18 = -1LL;
    while ( v15[++v18] != 0 )
      ;
    v15 += v18 + 1;
    if ( !*v15 )
      goto LABEL_18;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v17, 8, 41, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids);
  }
  DeviceDescriptor = -1073741823;
  ExFreePoolWithTag(Data, 0x43627355u);
LABEL_5:
  v13 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor >= 0 )
  {
    *(_DWORD *)(a1 + 12) = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_i(
        *(_QWORD *)(a1 + 1368),
        (v13 - UnbiasedInterruptTime) / 0x2710,
        1,
        51,
        Size,
        (v13 - UnbiasedInterruptTime) / 0x2710);
    USBC_RegisterWmi(a1);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v14) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v14,
        8,
        50,
        (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
        DeviceDescriptor);
    }
    *(_DWORD *)(a1 + 12) = 3;
    ReportStartFailData(a1);
  }
  UsbcCompleteIrp(a1, DeviceDescriptor, Irp);
  return (unsigned int)DeviceDescriptor;
}
