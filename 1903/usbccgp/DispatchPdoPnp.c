/*
 * XREFs of DispatchPdoPnp @ 0x1C00211E0
 * Callers:
 *     USBC_PnP @ 0x1C0021040 (USBC_PnP.c)
 * Callees:
 *     WPP_RECORDER_SF_qc @ 0x1C0003C64 (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0004D50 (UsbcCompleteIrp.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C0008850 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C0008900 (QuerySelectiveSuspendRegistryFlag.c)
 *     ResetPdoExtension @ 0x1C000CFC4 (ResetPdoExtension.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     QueryEndpointPriorities @ 0x1C000DAD4 (QueryEndpointPriorities.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000ED50 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 *     AcquireMutex @ 0x1C0021D90 (AcquireMutex.c)
 *     QueryFunctionPdoID @ 0x1C0022320 (QueryFunctionPdoID.c)
 *     HandlePdoQueryInterface @ 0x1C0023480 (HandlePdoQueryInterface.c)
 *     InstallExtPropDesc @ 0x1C0025940 (InstallExtPropDesc.c)
 *     GetDeviceText @ 0x1C0027400 (GetDeviceText.c)
 *     QueryFunctionCapabilities @ 0x1C0027E30 (QueryFunctionCapabilities.c)
 *     ChangeParentD3ColdStateLocked @ 0x1C0029718 (ChangeParentD3ColdStateLocked.c)
 *     HandlePdoDeviceUsageNotification @ 0x1C002AE68 (HandlePdoDeviceUsageNotification.c)
 *     PdoRemoveDevice @ 0x1C002B06C (PdoRemoveDevice.c)
 */

__int64 __fastcall DispatchPdoPnp(__int64 PeekContext, _IRP *a2)
{
  __int64 v2; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  int FunctionCapabilities; // ebx
  int v7; // edx
  int v8; // eax
  _DEVICE_OBJECT *v9; // rcx
  NTSTATUS v10; // ebx
  NTSTATUS v11; // ebx
  _QWORD *PoolWithTag; // rbx
  int v13; // eax
  GUID *v14; // rax
  int Class; // [rsp+20h] [rbp-69h]
  HANDLE DeviceRegKey; // [rsp+40h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-41h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  __int64 KeyValueInformation; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A8h] [rbp+1Fh]

  v2 = *(_QWORD *)(PeekContext + 232);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FunctionCapabilities = 0;
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      ResetPdoExtension(*(_QWORD *)(PeekContext + 232), PeekContext);
      CancelFdoIdleIrp(v2, 1);
      v8 = *(_DWORD *)(PeekContext + 20);
      *(_DWORD *)(PeekContext + 24) = v8;
      *(_DWORD *)(PeekContext + 20) = 2;
      if ( !v8 )
      {
        v9 = *(_DEVICE_OBJECT **)(PeekContext + 224);
        DeviceRegKey = 0LL;
        memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
        *(_QWORD *)&DestinationString.Length = 0LL;
        DestinationString.Buffer = 0LL;
        KeyValueInformation = 0LL;
        v23 = 0LL;
        v24 = 0;
        if ( IoOpenDeviceRegistryKey(v9, 1u, 0xF003Fu, &DeviceRegKey) >= 0 )
        {
          RtlInitUnicodeString(&DestinationString, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7");
          ObjectAttributes.RootDirectory = DeviceRegKey;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 576;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v10 = ZwCreateKey(&KeyHandle, 0xF003Fu, &ObjectAttributes, 0, 0LL, 0, 0LL);
          ZwClose(DeviceRegKey);
          if ( v10 >= 0 )
          {
            RtlInitUnicodeString(&DestinationString, L"D3ColdSupported");
            v11 = ZwQueryValueKey(
                    KeyHandle,
                    &DestinationString,
                    KeyValuePartialInformation,
                    &KeyValueInformation,
                    0x14u,
                    &ResultLength);
            ZwClose(KeyHandle);
            if ( v11 >= 0 && HIDWORD(v23) != 0 )
            {
              AcquireMutex((PVOID)(v2 + 520));
              *(_BYTE *)(PeekContext + 117) = 1;
              if ( *(_BYTE *)(v2 + 441) )
                ChangeParentD3ColdStateLocked(v2);
              KeReleaseMutex((PRKMUTEX)(v2 + 520), 0);
            }
          }
        }
      }
      if ( *(_BYTE *)(v2 + 1362) )
      {
        if ( *(_BYTE *)(*(_QWORD *)(PeekContext + 384) + 59LL) )
          LockSyncSendSetFeatureControlRequestForFunctionSuspend(v2, PeekContext, 2u);
      }
      FunctionCapabilities = 0;
      break;
    case 1u:
    case 3u:
    case 5u:
    case 6u:
      break;
    case 2u:
      if ( *(_QWORD *)(PeekContext + 408) )
      {
        SleepstudyHelper_UnregisterComponent();
        *(_QWORD *)(PeekContext + 408) = 0LL;
      }
      FunctionCapabilities = PdoRemoveDevice((PVOID)PeekContext);
      break;
    case 4u:
      if ( *(_DWORD *)(PeekContext + 20) == 2 )
      {
        *(_DWORD *)(PeekContext + 24) = 2;
        *(_DWORD *)(PeekContext + 20) = 6;
      }
      break;
    case 7u:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_51;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x43627355u);
      if ( PoolWithTag )
      {
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        ObfReferenceObject(*(PVOID *)(PeekContext + 224));
        PoolWithTag[1] = *(_QWORD *)(PeekContext + 224);
        *(_DWORD *)PoolWithTag = 1;
        a2->IoStatus.Information = (unsigned __int64)PoolWithTag;
        FunctionCapabilities = 0;
      }
      else
      {
        FunctionCapabilities = -1073741670;
      }
      break;
    case 8u:
      return HandlePdoQueryInterface(PeekContext, a2);
    case 9u:
      FunctionCapabilities = QueryFunctionCapabilities(PeekContext, a2);
      break;
    case 0xBu:
      InstallExtPropDesc(PeekContext);
      QuerySelectiveSuspendRegistryFlag(PeekContext);
      QueryAllowIdleIrpInD3RegistryFlag(PeekContext);
      QueryEndpointPriorities(PeekContext);
      break;
    case 0xCu:
      FunctionCapabilities = GetDeviceText(PeekContext, a2);
      break;
    case 0x13u:
      FunctionCapabilities = QueryFunctionPdoID(PeekContext, a2);
      break;
    case 0x14u:
      if ( *(_BYTE *)(v2 + 1376) == 1 && *(_BYTE *)(PeekContext + 407) == 1
        || (v13 = *(_DWORD *)(PeekContext + 20), v13 == 3) )
      {
        a2->IoStatus.Information |= 4uLL;
      }
      else if ( v13 == 6 )
      {
        a2->IoStatus.Information |= 1uLL;
      }
      else if ( (unsigned int)(v13 - 7) <= 1 )
      {
        a2->IoStatus.Information |= 8uLL;
      }
      break;
    case 0x15u:
      v14 = (GUID *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x43627355u);
      if ( v14 )
      {
        *(_QWORD *)&v14->Data1 = 0LL;
        *(_QWORD *)v14->Data4 = 0LL;
        *(_QWORD *)&v14[1].Data1 = 0LL;
        *(_QWORD *)&v14[1].Data1 = 15LL;
        *v14 = GUID_BUS_TYPE_USB;
        a2->IoStatus.Information = (unsigned __int64)v14;
      }
      else
      {
        FunctionCapabilities = -1073741670;
        a2->IoStatus.Information = 0LL;
      }
      break;
    case 0x16u:
      return HandlePdoDeviceUsageNotification(PeekContext, a2);
    case 0x17u:
      if ( *(_QWORD *)(PeekContext + 408) )
      {
        SleepstudyHelper_UnregisterComponent();
        *(_QWORD *)(PeekContext + 408) = 0LL;
      }
      *(_DWORD *)(PeekContext + 24) = *(_DWORD *)(PeekContext + 20);
      *(_DWORD *)(PeekContext + 20) = 9;
      break;
    case 0x19u:
      if ( !*(_QWORD *)(PeekContext + 408) )
      {
        FunctionCapabilities = SleepstudyHelper_RegisterPdoWithParentPdo(
                                 WPP_MAIN_CB.DeviceQueue.Lock,
                                 *(_QWORD *)(v2 + 24),
                                 *(_QWORD *)(PeekContext + 224));
        if ( FunctionCapabilities >= 0 )
        {
          SleepstudyHelper_ComponentActive(*(_QWORD *)(PeekContext + 408));
        }
        else
        {
          *(_QWORD *)(PeekContext + 408) = 0LL;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v7) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(PeekContext + 392),
              v7,
              8,
              37,
              (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids,
              FunctionCapabilities);
          }
        }
      }
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qc(*(_QWORD *)(PeekContext + 392), 5u, CurrentStackLocation->MinorFunction, 0x26u, Class);
LABEL_51:
      FunctionCapabilities = a2->IoStatus.Status;
      break;
  }
  UsbcCompleteIrp(v2, FunctionCapabilities, a2);
  return (unsigned int)FunctionCapabilities;
}
