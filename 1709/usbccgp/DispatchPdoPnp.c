/*
 * XREFs of DispatchPdoPnp @ 0x1C001F200
 * Callers:
 *     USBC_PnP @ 0x1C001F0B0 (USBC_PnP.c)
 * Callees:
 *     WPP_RECORDER_SF_qc @ 0x1C0002F58 (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0003BA0 (UsbcCompleteIrp.c)
 *     CancelFdoIdleIrp @ 0x1C0003FF0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0006D90 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0006E10 (QuerySelectiveSuspendRegistryFlag.c)
 *     ResetPdoExtension @ 0x1C000ABC8 (ResetPdoExtension.c)
 *     __security_check_cookie @ 0x1C000AD30 (__security_check_cookie.c)
 *     QueryEndpointPriorities @ 0x1C000AEF4 (QueryEndpointPriorities.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000BF18 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     AcquireMutex @ 0x1C001FAF0 (AcquireMutex.c)
 *     HandlePdoQueryInterface @ 0x1C001FCD0 (HandlePdoQueryInterface.c)
 *     InstallExtPropDesc @ 0x1C0020820 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0022510 (GetDeviceText.c)
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 *     QueryFunctionCapabilities @ 0x1C0024890 (QueryFunctionCapabilities.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C002681C (ChangeParentD3ColdStateLocked.c)
 *     HandlePdoDeviceUsageNotification @ 0x1C0027C64 (HandlePdoDeviceUsageNotification.c)
 *     PdoRemoveDevice @ 0x1C0027E1C (PdoRemoveDevice.c)
 */

__int64 __fastcall DispatchPdoPnp(char *PeekContext, _IRP *a2)
{
  __int64 v2; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int FunctionCapabilities; // ebx
  int v7; // eax
  int v8; // edx
  int v9; // eax
  _DEVICE_OBJECT *v10; // rcx
  NTSTATUS v11; // ebx
  NTSTATUS v12; // ebx
  _QWORD *PoolWithTag; // rbx
  int v14; // eax
  GUID *v15; // rax
  int Class; // [rsp+20h] [rbp-C8h]
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-A8h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+50h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-80h] BYREF
  char KeyValueInformation[12]; // [rsp+98h] [rbp-50h] BYREF
  int v24; // [rsp+A4h] [rbp-44h]

  v2 = *((_QWORD *)PeekContext + 29);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FunctionCapabilities = 0;
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      ResetPdoExtension(*((_QWORD *)PeekContext + 29), (__int64)PeekContext);
      CancelFdoIdleIrp(v2, 1);
      v9 = *((_DWORD *)PeekContext + 5);
      *((_DWORD *)PeekContext + 6) = v9;
      *((_DWORD *)PeekContext + 5) = 2;
      if ( !v9 )
      {
        v10 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
        DeviceRegKey = 0LL;
        if ( IoOpenDeviceRegistryKey(v10, 1u, 0xF003Fu, &DeviceRegKey) >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
          ObjectAttributes.RootDirectory = DeviceRegKey;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 576;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v11 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
          ZwClose(DeviceRegKey);
          if ( v11 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"D3ColdSupported");
            v12 = ZwQueryValueKey(
                    KeyHandle,
                    &DestinationString,
                    KeyValuePartialInformation,
                    KeyValueInformation,
                    0x14u,
                    &ResultLength);
            ZwClose(KeyHandle);
            if ( v12 >= 0 && v24 != 0 )
            {
              AcquireMutex((PVOID)(v2 + 520));
              PeekContext[117] = 1;
              if ( *(_BYTE *)(v2 + 441) )
                ChangeParentD3ColdStateLocked(v2);
              KeReleaseMutex((PRKMUTEX)(v2 + 520), 0);
            }
          }
        }
      }
      if ( *(_BYTE *)(v2 + 1362) )
      {
        if ( *(_BYTE *)(*((_QWORD *)PeekContext + 48) + 59LL) )
          LockSyncSendSetFeatureControlRequestForFunctionSuspend(v2, (__int64)PeekContext, 2u);
      }
      FunctionCapabilities = 0;
      break;
    case 1u:
    case 3u:
    case 5u:
    case 6u:
      break;
    case 2u:
      if ( *((_QWORD *)PeekContext + 51) )
      {
        SleepstudyHelper_UnregisterComponent();
        *((_QWORD *)PeekContext + 51) = 0LL;
      }
      FunctionCapabilities = PdoRemoveDevice(PeekContext);
      break;
    case 4u:
      if ( *((_DWORD *)PeekContext + 5) == 2 )
      {
        *((_DWORD *)PeekContext + 6) = 2;
        *((_DWORD *)PeekContext + 5) = 6;
      }
      break;
    case 7u:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_49;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
      if ( !PoolWithTag )
        goto LABEL_43;
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      ObfReferenceObject(*((PVOID *)PeekContext + 28));
      PoolWithTag[1] = *((_QWORD *)PeekContext + 28);
      *(_DWORD *)PoolWithTag = 1;
      a2->IoStatus.Information = (unsigned __int64)PoolWithTag;
      FunctionCapabilities = 0;
      break;
    case 8u:
      return HandlePdoQueryInterface(PeekContext, a2);
    case 9u:
      FunctionCapabilities = QueryFunctionCapabilities(PeekContext, a2);
      break;
    case 0xBu:
      InstallExtPropDesc(PeekContext);
      QuerySelectiveSuspendRegistryFlag((__int64)PeekContext);
      QueryAllowIdleIrpInD3RegistryFlag((__int64)PeekContext);
      QueryEndpointPriorities((__int64)PeekContext);
      break;
    case 0xCu:
      FunctionCapabilities = GetDeviceText(PeekContext, a2);
      break;
    case 0x13u:
      FunctionCapabilities = QueryFunctionPdoID(PeekContext, a2);
      break;
    case 0x14u:
      if ( *(_BYTE *)(v2 + 1376) == 1 && PeekContext[407] == 1 || (v14 = *((_DWORD *)PeekContext + 5), v14 == 3) )
      {
        a2->IoStatus.Information |= 4uLL;
      }
      else if ( v14 == 6 )
      {
        a2->IoStatus.Information |= 1uLL;
      }
      else if ( (unsigned int)(v14 - 7) <= 1 )
      {
        a2->IoStatus.Information |= 8uLL;
      }
      break;
    case 0x15u:
      v15 = (GUID *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x43627355u);
      if ( v15 )
      {
        *(_QWORD *)&v15[1].Data1 = 15LL;
        *v15 = GUID_BUS_TYPE_USB;
        a2->IoStatus.Information = (unsigned __int64)v15;
      }
      else
      {
        a2->IoStatus.Information = 0LL;
LABEL_43:
        FunctionCapabilities = -1073741670;
      }
      break;
    case 0x16u:
      return HandlePdoDeviceUsageNotification(PeekContext, a2);
    case 0x17u:
      if ( *((_QWORD *)PeekContext + 51) )
      {
        SleepstudyHelper_UnregisterComponent();
        *((_QWORD *)PeekContext + 51) = 0LL;
      }
      *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
      *((_DWORD *)PeekContext + 5) = 9;
      break;
    case 0x19u:
      if ( !*((_QWORD *)PeekContext + 51) )
      {
        v7 = SleepstudyHelper_RegisterPdoWithParentPdo(
               WPP_MAIN_CB.DeviceQueue.Lock,
               *(_QWORD *)(v2 + 24),
               *((_QWORD *)PeekContext + 28),
               PeekContext + 408);
        FunctionCapabilities = v7;
        if ( v7 >= 0 )
        {
          SleepstudyHelper_ComponentActive(*((_QWORD *)PeekContext + 51));
        }
        else
        {
          *((_QWORD *)PeekContext + 51) = 0LL;
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_d(
            *((_QWORD *)PeekContext + 49),
            v8,
            8,
            37,
            (__int64)&WPP_a0c1ea55298338dba3c03d04715f4ffe_Traceguids,
            v7);
        }
      }
      break;
    default:
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qc(*((_QWORD *)PeekContext + 49), 5u, CurrentStackLocation->MinorFunction, 0x26u, Class);
LABEL_49:
      FunctionCapabilities = a2->IoStatus.Status;
      break;
  }
  UsbcCompleteIrp(v2, FunctionCapabilities, a2);
  return FunctionCapabilities;
}
