/*
 * XREFs of USBPORT_PdoPnP @ 0x1C00148D0
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C0014890 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013C00 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013E80 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0013F3C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C0014E60 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014F9C (USBPORT_Core_FreeIoRequest.c)
 *     MPf_TakePortControl @ 0x1C0016510 (MPf_TakePortControl.c)
 *     USBPORT_GetIdString @ 0x1C0019BCC (USBPORT_GetIdString.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C001C5B0 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C001C7AC (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x1C001C7F0 (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C001CDEC (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_GetBusInterface @ 0x1C00203D8 (USBPORT_GetBusInterface.c)
 *     USBPORT_SetRhPnpState @ 0x1C002290C (USBPORT_SetRhPnpState.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C003980C (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0039A10 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C003A6FC (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C003AE04 (USBPORT_RootHub_RemoveDevice.c)
 */

__int64 __fastcall USBPORT_PdoPnP(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rbp
  _QWORD *Information; // r12
  __int64 v6; // rax
  _DWORD *v7; // r13
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int MinorFunction; // ecx
  struct _KEVENT *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned int v13; // eax
  int BusInterface; // r15d
  __int64 v15; // rdi
  KSPIN_LOCK *v16; // rbp
  KIRQL v17; // al
  _QWORD *v18; // rdi
  _QWORD *v19; // rcx
  _IRP *v20; // rdx
  __int64 v21; // rdi
  KIRQL v22; // r12
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  int v25; // ecx
  unsigned int Length; // ecx
  unsigned int v28; // ecx
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  bool v30; // zf
  _QWORD *PoolWithTag; // rax
  ULONG_PTR v32; // rdi
  __int64 IdString; // rax
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rax
  int *v37; // rdi
  int v38; // edx
  __int128 *p_Src; // r13
  SIZE_T v40; // r15
  PVOID v41; // rax
  void *v42; // rdi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // r8
  void *v47; // rcx
  void *v48; // rcx
  _DEVICE_OBJECT *v49; // rcx
  PIRP v50; // rax
  _IRP *v51; // r13
  _IO_STACK_LOCATION *v52; // rax
  _IO_STACK_LOCATION *v53; // rcx
  unsigned int Flags; // eax
  unsigned __int8 Lock; // [rsp+30h] [rbp-B8h]
  unsigned int Options; // [rsp+34h] [rbp-B4h]
  void *v57; // [rsp+38h] [rbp-B0h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+40h] [rbp-A8h]
  struct _KEVENT Event; // [rsp+48h] [rbp-A0h] BYREF
  __int128 Src; // [rsp+60h] [rbp-88h] BYREF
  __int64 v61; // [rsp+70h] [rbp-78h]
  int v62; // [rsp+78h] [rbp-70h]
  _OWORD v63[2]; // [rsp+80h] [rbp-68h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  Information = (_QWORD *)Irp->IoStatus.Information;
  if ( *(_DWORD *)DeviceExtension != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)DeviceObject->DeviceExtension, 0x4F445052uLL, 0LL);
  v6 = *((_QWORD *)DeviceExtension + 2);
  v7 = *(_DWORD **)(v6 + 64);
  if ( *v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(v6 + 64), 0x4F444648uLL, 0LL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  *((_DWORD *)DeviceExtension + 17) = MinorFunction;
  DeviceExtension[(((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 18, 1u) + 1) & 0xF)
                + 76] = MinorFunction;
  v10 = 0LL;
  v12 = USBPORT_Core_AllocIoRequest(DeviceObject, Irp, 1886285904LL);
  if ( !v12 )
  {
    BusInterface = -1073741670;
    USBPORT_Core_IoCompleteIrp(v11, Irp, 0LL, -1073741670, 0LL);
    return (unsigned int)BusInterface;
  }
  v13 = CurrentStackLocation->MinorFunction;
  if ( v13 == 8 )
  {
    BusInterface = USBPORT_GetBusInterface(*((_QWORD *)DeviceExtension + 2), DeviceObject, Irp);
  }
  else if ( v13 < 0x13 && v13 >= 0xA )
  {
LABEL_10:
    BusInterface = Irp->IoStatus.Status;
  }
  else
  {
    if ( v13 != 19 )
    {
      switch ( CurrentStackLocation->MinorFunction )
      {
        case 0u:
          v30 = *((_DWORD *)DeviceExtension + 16) == 1;
          DeviceExtension[1116] = 0;
          if ( v30 )
            goto LABEL_39;
          USBPORT_Check_ForcePortsHighSpeed_Enabled(*((_QWORD *)DeviceExtension + 2));
          USBPORT_Check_DCA_Enabled(*((_QWORD *)DeviceExtension + 2));
          if ( (v7[330] & 0x10) != 0 )
            MPf_TakePortControl(v7);
          *((_DWORD *)DeviceExtension + 110) = 1;
          PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
          if ( *((_QWORD *)DeviceExtension + 128)
            || (BusInterface = USBPORT_CreateRootHubDeviceHandle(DeviceObject), BusInterface >= 0) )
          {
            if ( !*(_QWORD *)(*((_QWORD *)DeviceExtension + 128) + 472LL) )
              USBPORT_GetPhysicalDeviceObjectName(DeviceObject);
            USBPORT_RegisterAndEnableDeviceInterface(DeviceExtension, DeviceObject, &GUID_DEVINTERFACE_USB_HUB);
            USBPORT_SetRhPnpState(DeviceObject, 1LL, 3LL);
            BusInterface = 0;
          }
          else
          {
            USBPORT_SetRhPnpState(DeviceObject, 2LL, 3LL);
          }
          goto LABEL_12;
        case 1u:
        case 3u:
        case 5u:
        case 6u:
          goto LABEL_39;
        case 2u:
          if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 7LL, 1LL) == 4 )
          {
            USBPORT_RootHub_RemoveDevice(*((_QWORD *)DeviceExtension + 2), DeviceObject);
            v47 = (void *)*((_QWORD *)DeviceExtension + 135);
            if ( v47 )
            {
              ExFreePoolWithTag(v47, 0x70627375u);
              *((_QWORD *)DeviceExtension + 135) = 0LL;
            }
            v48 = (void *)*((_QWORD *)DeviceExtension + 138);
            if ( v48 )
            {
              ExFreePoolWithTag(v48, 0x70627375u);
              *((_QWORD *)DeviceExtension + 138) = 0LL;
            }
            USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v12 + 16), (__int64)Irp);
            USBPORT_Core_FreeIoRequest((void *)v12);
            v12 = 0LL;
            USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, DeviceExtension + 688, 1);
            KeWaitForSingleObject(DeviceExtension + 744, Executive, 0, 0, 0LL);
            USBPORT_SetRhPnpState(DeviceObject, 8LL, 1LL);
            IoDeleteDevice(DeviceObject);
          }
          else
          {
            v45 = 6LL;
            v46 = 1LL;
LABEL_65:
            USBPORT_SetRhPnpState(DeviceObject, v45, v46);
            if ( v7[16] == 1 )
            {
              USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
              BusInterface = 0;
              goto LABEL_12;
            }
          }
          goto LABEL_39;
        case 4u:
          v45 = 3LL;
          v46 = 2LL;
          goto LABEL_65;
        case 7u:
          if ( CurrentStackLocation->Parameters.Read.Length != 4 )
            goto LABEL_10;
          Information = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x70627375u);
          if ( Information )
          {
            *Information = 0LL;
            Information[1] = 0LL;
            *(_DWORD *)Information = 1;
            ObfReferenceObject(DeviceObject);
            Information[1] = DeviceObject;
            goto LABEL_39;
          }
          BusInterface = -1073741670;
          Information = 0LL;
          break;
        case 9u:
          SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
          *(_OWORD *)&SecurityContext->SecurityQos = *(_OWORD *)(DeviceExtension + 444);
          *(_OWORD *)&SecurityContext->DesiredAccess = *(_OWORD *)(DeviceExtension + 460);
          *(_OWORD *)&SecurityContext[1].AccessState = *(_OWORD *)(DeviceExtension + 476);
          *(_OWORD *)&SecurityContext[2].SecurityQos = *(_OWORD *)(DeviceExtension + 492);
          goto LABEL_39;
        case 0x15u:
          PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x70627375u);
          if ( !PoolWithTag )
            goto LABEL_87;
          BusInterface = 0;
          PoolWithTag[2] = 0LL;
          Information = PoolWithTag;
          *(GUID *)PoolWithTag = GUID_BUS_TYPE_USB;
          *((_DWORD *)PoolWithTag + 4) = 15;
          goto LABEL_12;
        case 0x16u:
          v49 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 2);
          memset(&Event, 0, sizeof(Event));
          Options = CurrentStackLocation->Parameters.Create.Options;
          Lock = CurrentStackLocation->Parameters.SetLock.Lock;
          DeviceObjecta = IoGetAttachedDevice(v49);
          v50 = IoAllocateIrp(DeviceObjecta->StackSize, 0);
          v51 = v50;
          if ( v50 )
          {
            v50->IoStatus.Status = -1073741637;
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v52 = v51->Tail.Overlay.CurrentStackLocation;
            v52[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion;
            v52[-1].Context = &Event;
            v52[-1].Control = -32;
            v53 = v51->Tail.Overlay.CurrentStackLocation;
            v53[-1].MajorFunction = CurrentStackLocation->MajorFunction;
            v53[-1].MinorFunction = CurrentStackLocation->MinorFunction;
            v53[-1].FileObject = CurrentStackLocation->FileObject;
            v53[-1].Parameters.SetLock.Lock = Lock;
            v53[-1].Parameters.Create.Options = Options;
            if ( IofCallDriver(DeviceObjecta, v51) == 259 )
              KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
            BusInterface = v51->IoStatus.Status;
            IoFreeIrp(v51);
            if ( BusInterface >= 0 && Options - 1 <= 2 )
            {
              if ( Lock )
                _InterlockedIncrement((volatile signed __int32 *)DeviceExtension + 288);
              else
                _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 288);
              Flags = DeviceObject->Flags;
              if ( *((_DWORD *)DeviceExtension + 288) )
                DeviceObject->Flags = Flags & 0xFFFFDFFF;
              else
                DeviceObject->Flags = Flags | 0x2000;
            }
          }
          else
          {
LABEL_87:
            BusInterface = -1073741670;
          }
          goto LABEL_12;
        case 0x17u:
          if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 5LL, 0LL) == 3 )
            goto LABEL_39;
          if ( v7[16] == 1 )
            USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
          USBPORT_DeregisterDeviceInterface(DeviceExtension);
          BusInterface = 0;
          goto LABEL_12;
        default:
          goto LABEL_10;
      }
      goto LABEL_12;
    }
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length )
    {
      v28 = Length - 1;
      if ( v28 )
      {
        if ( v28 - 1 > 1 )
        {
          BusInterface = Irp->IoStatus.Status;
        }
        else
        {
          Information = 0LL;
          BusInterface = 0;
        }
        goto LABEL_12;
      }
      v32 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      USBPORT_AssertSig(v32, *(_DWORD *)v32, 0x4F444648u);
      IdString = USBPORT_GetIdString(
                   *((_QWORD *)DeviceExtension + 2),
                   *(unsigned __int16 *)(v32 + 1364),
                   *(unsigned __int16 *)(v32 + 1366),
                   *(unsigned __int8 *)(v32 + 1368));
      Information = (_QWORD *)IdString;
      v34 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      if ( *(_QWORD *)(v34 + 40) )
      {
        BusInterface = 0;
        v35 = *(_QWORD *)(v34 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v34 + 24)) & *(_DWORD *)(v34 + 32));
        *(_DWORD *)v35 = 1684625224;
        *(_QWORD *)(v35 + 8) = IdString;
        *(_QWORD *)(v35 + 16) = 0LL;
        *(_QWORD *)(v35 + 24) = 0LL;
        goto LABEL_12;
      }
    }
    else
    {
      v62 = *(_DWORD *)L"";
      v36 = *((_QWORD *)DeviceExtension + 2);
      Src = *(_OWORD *)L"USB\\ROOT_HUB";
      v37 = *(int **)(v36 + 64);
      v61 = *(_QWORD *)L"_HUB";
      v38 = *v37;
      v63[0] = *(_OWORD *)L"USB\\ROOT_HUB20";
      v63[1] = *(_OWORD *)L"_HUB20";
      USBPORT_AssertSig((ULONG_PTR)v37, v38, 0x4F444648u);
      p_Src = &Src;
      v40 = 28LL;
      if ( (v37[330] & 0x10) != 0 )
      {
        p_Src = v63;
        v40 = 32LL;
      }
      v57 = 0LL;
      v41 = ExAllocatePoolWithTag(PagedPool, v40, 0x70627375u);
      v42 = v41;
      Information = 0LL;
      if ( v41 )
      {
        memset(v41, 0, v40);
        v57 = v42;
        memmove(v42, p_Src, v40);
        Information = v42;
      }
      v43 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      if ( *(_QWORD *)(v43 + 40) )
      {
        BusInterface = 0;
        v44 = *(_QWORD *)(v43 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v43 + 24)) & *(_DWORD *)(v43 + 32));
        *(_DWORD *)v44 = 1684624964;
        *(_QWORD *)(v44 + 8) = v57;
        *(_QWORD *)(v44 + 16) = 0LL;
        *(_QWORD *)(v44 + 24) = 0LL;
        goto LABEL_12;
      }
    }
LABEL_39:
    BusInterface = 0;
  }
LABEL_12:
  Irp->IoStatus.Status = BusInterface;
  Irp->IoStatus.Information = (unsigned __int64)Information;
  if ( v12 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 64LL);
    v16 = (KSPIN_LOCK *)(v15 + 512);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 512));
    v18 = (_QWORD *)(v15 + 528);
    v19 = (_QWORD *)*v18;
    if ( (_QWORD *)*v18 != v18 )
    {
      while ( 1 )
      {
        v20 = (_IRP *)v19[4];
        if ( v20 == Irp )
        {
          if ( v20 )
            break;
        }
        v19 = (_QWORD *)*v19;
        if ( v19 == v18 )
          goto LABEL_19;
      }
      v19[4] = 0LL;
      *((_BYTE *)v19 + 49) = 1;
    }
LABEL_19:
    KeReleaseSpinLock(v16, v17);
    v21 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 64LL);
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v21 + 512));
    if ( v12 == v21 + 552 )
    {
      --*(_DWORD *)(v21 + 544);
    }
    else
    {
      v23 = *(_QWORD *)v12;
      if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || (v24 = *(_QWORD **)(v12 + 8), *v24 != v12) )
        __fastfail(3u);
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      *(_QWORD *)v12 = 0LL;
      *(_QWORD *)(v12 + 8) = 0LL;
    }
    v25 = *(_DWORD *)(v21 + 520) - 1;
    *(_DWORD *)(v21 + 520) = v25;
    if ( *(_DWORD *)(v12 + 28) == 1836348225 && --*(_DWORD *)(v21 + 524) == -1 )
    {
      KeSetEvent((PRKEVENT)(v21 + 776), 1, 0);
      v25 = *(_DWORD *)(v21 + 520);
    }
    if ( !v25 )
      KeSetEvent((PRKEVENT)(v21 + 664), 1, 0);
    if ( *(_QWORD *)(v21 + 528) == v21 + 528 )
      v10 = (struct _KEVENT *)(v21 + 744);
    if ( *(_BYTE *)(v12 + 48) )
    {
      ExFreePoolWithTag((PVOID)v12, 0);
    }
    else if ( v12 != v21 + 552 )
    {
      memset((void *)v12, 0, 0x38uLL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v21 + 512), v22);
    if ( v10 )
      KeSetEvent(v10, 1, 0);
  }
  IofCompleteRequest(Irp, 0);
  return (unsigned int)BusInterface;
}
