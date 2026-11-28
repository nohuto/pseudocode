/*
 * XREFs of USBPORT_PdoPnP @ 0x1C000B5A0
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C000B560 (USBPORT_DispatchPnP.c)
 * Callees:
 *     MPf_TakePortControl @ 0x1C00088F0 (MPf_TakePortControl.c)
 *     USBPORT_SetRhPnpState @ 0x1C00097A8 (USBPORT_SetRhPnpState.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000B500 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_GetBusInterface @ 0x1C000BF4C (USBPORT_GetBusInterface.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000C720 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_GetIdString @ 0x1C001C910 (USBPORT_GetIdString.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0020298 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C002046C (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x1C00204A8 (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C00219FC (USBPORT_GetPhysicalDeviceObjectName.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C0036E68 (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0037030 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C0037C7C (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0038320 (USBPORT_RootHub_RemoveDevice.c)
 */

__int64 __fastcall USBPORT_PdoPnP(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // r14
  _QWORD *Information; // r12
  __int64 v6; // rax
  _DWORD *v7; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  int MinorFunction; // ecx
  __int64 v10; // rcx
  char *PoolWithTag; // rdi
  char *v12; // rbp
  void **v13; // rcx
  int v14; // ecx
  bool v15; // zf
  int BusInterface; // esi
  int v17; // edx
  int v18; // r8d
  void *v19; // rcx
  void *v20; // rcx
  __int64 v21; // r8
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  PIRP v23; // rax
  _IRP *v24; // rsi
  _IO_STACK_LOCATION *v25; // rax
  _IO_STACK_LOCATION *v26; // rcx
  _QWORD *v27; // rax
  unsigned int Length; // ecx
  unsigned int v29; // ecx
  ULONG_PTR v30; // rbx
  __int64 IdString; // rax
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rax
  ULONG_PTR v35; // rbx
  __int128 *v36; // r13
  unsigned int v37; // esi
  _QWORD *v38; // rax
  _QWORD *v39; // rbx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rbx
  KSPIN_LOCK *v43; // r14
  KIRQL v44; // al
  _QWORD *v45; // rbx
  _QWORD *v46; // rcx
  _IRP *v47; // rdx
  __int64 v48; // rbx
  KSPIN_LOCK *v49; // r12
  char *v50; // r14
  KIRQL v51; // r13
  __int64 v52; // rcx
  char **v53; // rdx
  _QWORD *v54; // rdx
  struct _KEVENT *v55; // rbx
  KIRQL v57; // [rsp+30h] [rbp-C8h]
  unsigned __int8 Lock; // [rsp+30h] [rbp-C8h]
  unsigned int Options; // [rsp+34h] [rbp-C4h]
  _QWORD *v60; // [rsp+38h] [rbp-C0h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+48h] [rbp-B0h]
  _IRP *Irpa; // [rsp+50h] [rbp-A8h]
  struct _KEVENT Event; // [rsp+58h] [rbp-A0h] BYREF
  __int128 v64; // [rsp+70h] [rbp-88h] BYREF
  __int64 v65; // [rsp+80h] [rbp-78h]
  int v66; // [rsp+88h] [rbp-70h]
  _OWORD Src[2]; // [rsp+90h] [rbp-68h] BYREF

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
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *(_QWORD *)PoolWithTag = 0LL;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    *((_QWORD *)PoolWithTag + 3) = 0LL;
    *((_QWORD *)PoolWithTag + 4) = 0LL;
    *((_QWORD *)PoolWithTag + 5) = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
  }
  else
  {
    PoolWithTag = (char *)DeviceObject->DeviceExtension + 552;
  }
  if ( !PoolWithTag )
  {
    BusInterface = -1073741670;
    USBPORT_Core_IoCompleteIrp(v10, Irp, 0LL, -1073741670, 0LL);
    return (unsigned int)BusInterface;
  }
  v12 = (char *)DeviceObject->DeviceExtension;
  v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 64);
  *((_DWORD *)PoolWithTag + 6) = 1380927861;
  *((_QWORD *)PoolWithTag + 2) = DeviceObject;
  if ( PoolWithTag == v12 + 552 )
  {
    *((_WORD *)PoolWithTag + 24) = 256;
    ++*((_DWORD *)v12 + 136);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 7) = 1886285904;
    *((_WORD *)PoolWithTag + 24) = 1;
    *((_QWORD *)PoolWithTag + 4) = Irp;
    *((_QWORD *)PoolWithTag + 5) = Irp;
    v13 = (void **)*((_QWORD *)v12 + 67);
    if ( *v13 != v12 + 528 )
      __fastfail(3u);
    *(_QWORD *)PoolWithTag = v12 + 528;
    *((_QWORD *)PoolWithTag + 1) = v13;
    *v13 = PoolWithTag;
    *((_QWORD *)v12 + 67) = PoolWithTag;
  }
  ++*((_DWORD *)v12 + 130);
  KeReadStateEvent((PRKEVENT)v12 + 31);
  KeReleaseSpinLock((PKSPIN_LOCK)v12 + 64, v57);
  v14 = CurrentStackLocation->MinorFunction;
  if ( v14 == 8 )
  {
    BusInterface = USBPORT_GetBusInterface(*((_QWORD *)DeviceExtension + 2), DeviceObject, Irp);
    goto LABEL_78;
  }
  if ( (unsigned int)(v14 - 10) <= 8 )
  {
LABEL_43:
    BusInterface = Irp->IoStatus.Status;
  }
  else
  {
    if ( v14 == 19 )
    {
      Length = CurrentStackLocation->Parameters.Read.Length;
      if ( Length )
      {
        v29 = Length - 1;
        if ( v29 )
        {
          if ( v29 - 1 < 2 )
          {
            Information = 0LL;
            BusInterface = 0;
          }
          else
          {
            BusInterface = Irp->IoStatus.Status;
          }
          goto LABEL_78;
        }
        v30 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
        USBPORT_AssertSig(v30);
        IdString = USBPORT_GetIdString(
                     *((_QWORD *)DeviceExtension + 2),
                     *(unsigned __int16 *)(v30 + 1364),
                     *(unsigned __int16 *)(v30 + 1366),
                     *(unsigned __int8 *)(v30 + 1368));
        Information = (_QWORD *)IdString;
        v32 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
        if ( *(_QWORD *)(v32 + 40) )
        {
          BusInterface = 0;
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v33 = 1684625224;
          *(_QWORD *)(v33 + 8) = IdString;
          *(_QWORD *)(v33 + 16) = 0LL;
          *(_QWORD *)(v33 + 24) = 0LL;
          goto LABEL_78;
        }
      }
      else
      {
        v66 = *(_DWORD *)L"";
        v34 = *((_QWORD *)DeviceExtension + 2);
        v64 = *(_OWORD *)L"USB\\ROOT_HUB";
        v35 = *(_QWORD *)(v34 + 64);
        v65 = *(_QWORD *)L"_HUB";
        Src[0] = *(_OWORD *)L"USB\\ROOT_HUB20";
        Src[1] = *(_OWORD *)L"_HUB20";
        USBPORT_AssertSig(v35);
        v60 = 0LL;
        v36 = &v64;
        v37 = 32;
        if ( (*(_DWORD *)(v35 + 1320) & 0x10) != 0 )
          v36 = Src;
        Information = 0LL;
        if ( (*(_DWORD *)(v35 + 1320) & 0x10) == 0 )
          v37 = 28;
        v38 = ExAllocatePoolWithTag(PagedPool, v37, 0x70627375u);
        v39 = v38;
        if ( v38 )
        {
          memset(v38, 0, v37);
          v60 = v39;
          Information = v39;
          memmove(v39, v36, v37);
        }
        v40 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
        if ( *(_QWORD *)(v40 + 40) )
        {
          BusInterface = 0;
          v41 = *(_QWORD *)(v40 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v40 + 24)) & *(_DWORD *)(v40 + 32));
          *(_DWORD *)v41 = 1684624964;
          *(_QWORD *)(v41 + 8) = v60;
          *(_QWORD *)(v41 + 16) = 0LL;
          *(_QWORD *)(v41 + 24) = 0LL;
          goto LABEL_78;
        }
      }
    }
    else
    {
      switch ( CurrentStackLocation->MinorFunction )
      {
        case 0u:
          v15 = *((_DWORD *)DeviceExtension + 16) == 1;
          DeviceExtension[1116] = 0;
          if ( v15 )
            break;
          USBPORT_Check_ForcePortsHighSpeed_Enabled(*((_QWORD *)DeviceExtension + 2));
          USBPORT_Check_DCA_Enabled(*((_QWORD *)DeviceExtension + 2));
          if ( (v7[330] & 0x10) != 0 )
            MPf_TakePortControl((__int64)v7);
          *((_DWORD *)DeviceExtension + 110) = 1;
          PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
          if ( *((_QWORD *)DeviceExtension + 128)
            || (BusInterface = USBPORT_CreateRootHubDeviceHandle(DeviceObject), BusInterface >= 0) )
          {
            if ( !*(_QWORD *)(*((_QWORD *)DeviceExtension + 128) + 472LL) )
              USBPORT_GetPhysicalDeviceObjectName(DeviceObject);
            USBPORT_RegisterAndEnableDeviceInterface(DeviceExtension, DeviceObject, &GUID_DEVINTERFACE_USB_HUB);
            USBPORT_SetRhPnpState((__int64)DeviceObject, 1, 3);
            BusInterface = 0;
          }
          else
          {
            USBPORT_SetRhPnpState((__int64)DeviceObject, 2, 3);
          }
          goto LABEL_78;
        case 1u:
        case 3u:
        case 5u:
        case 6u:
          break;
        case 2u:
          if ( (unsigned int)USBPORT_SetRhPnpState((__int64)DeviceObject, 7, 1) == 4 )
          {
            USBPORT_RootHub_RemoveDevice(*((_QWORD *)DeviceExtension + 2), DeviceObject);
            v19 = (void *)*((_QWORD *)DeviceExtension + 135);
            if ( v19 )
            {
              ExFreePoolWithTag(v19, 0x70627375u);
              *((_QWORD *)DeviceExtension + 135) = 0LL;
            }
            v20 = (void *)*((_QWORD *)DeviceExtension + 138);
            if ( v20 )
            {
              ExFreePoolWithTag(v20, 0x70627375u);
              *((_QWORD *)DeviceExtension + 138) = 0LL;
            }
            USBPORT_Core_GetIoRequestFromObject(*((_QWORD *)PoolWithTag + 2), Irp);
            USBPORT_Core_FreeIoRequest((__int64)PoolWithTag);
            LOBYTE(v21) = 1;
            PoolWithTag = 0LL;
            USBPORT_Core_DecIoRequestCount(DeviceObject, DeviceExtension + 688, v21);
            KeWaitForSingleObject(DeviceExtension + 744, Executive, 0, 0, 0LL);
            USBPORT_SetRhPnpState((__int64)DeviceObject, 8, 1);
            IoDeleteDevice(DeviceObject);
            BusInterface = 0;
            goto LABEL_78;
          }
          v17 = 6;
          v18 = 1;
LABEL_29:
          USBPORT_SetRhPnpState((__int64)DeviceObject, v17, v18);
          if ( v7[16] == 1 )
          {
            USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
            BusInterface = 0;
            goto LABEL_78;
          }
          break;
        case 4u:
          v17 = 3;
          v18 = 2;
          goto LABEL_29;
        case 7u:
          if ( CurrentStackLocation->Parameters.Read.Length != 4 )
            goto LABEL_43;
          Information = ExAllocatePoolWithTag(PagedPool, 0x10uLL, 0x70627375u);
          if ( Information )
          {
            *Information = 0LL;
            Information[1] = 0LL;
            *(_DWORD *)Information = 1;
            ObfReferenceObject(DeviceObject);
            Information[1] = DeviceObject;
            BusInterface = 0;
          }
          else
          {
            BusInterface = -1073741670;
            Information = 0LL;
          }
          goto LABEL_78;
        case 9u:
          SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
          BusInterface = 0;
          *(_OWORD *)&SecurityContext->SecurityQos = *(_OWORD *)(DeviceExtension + 444);
          *(_OWORD *)&SecurityContext->DesiredAccess = *(_OWORD *)(DeviceExtension + 460);
          *(_OWORD *)&SecurityContext[1].AccessState = *(_OWORD *)(DeviceExtension + 476);
          *(_OWORD *)&SecurityContext[2].SecurityQos = *(_OWORD *)(DeviceExtension + 492);
          goto LABEL_78;
        case 0x15u:
          v27 = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x70627375u);
          if ( !v27 )
            goto LABEL_49;
          BusInterface = 0;
          Information = v27;
          *(GUID *)v27 = GUID_BUS_TYPE_USB;
          v27[2] = 15LL;
          goto LABEL_78;
        case 0x16u:
          Options = CurrentStackLocation->Parameters.Create.Options;
          Lock = CurrentStackLocation->Parameters.SetLock.Lock;
          DeviceObjecta = IoGetAttachedDevice(*((PDEVICE_OBJECT *)DeviceExtension + 2));
          v23 = IoAllocateIrp(DeviceObjecta->StackSize, 0);
          Irpa = v23;
          v24 = v23;
          if ( v23 )
          {
            v23->IoStatus.Status = -1073741637;
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v25 = v24->Tail.Overlay.CurrentStackLocation;
            v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion;
            v25[-1].Context = &Event;
            v25[-1].Control = -32;
            v26 = v24->Tail.Overlay.CurrentStackLocation;
            v26[-1].MajorFunction = CurrentStackLocation->MajorFunction;
            v26[-1].MinorFunction = CurrentStackLocation->MinorFunction;
            v26[-1].FileObject = CurrentStackLocation->FileObject;
            v26[-1].Parameters.Create.Options = Options;
            v26[-1].Parameters.SetLock.Lock = Lock;
            if ( IofCallDriver(DeviceObjecta, v24) == 259 )
              KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
            BusInterface = v24->IoStatus.Status;
            IoFreeIrp(Irpa);
            if ( BusInterface >= 0 && Options - 1 <= 2 )
            {
              if ( Lock )
                _InterlockedIncrement((volatile signed __int32 *)DeviceExtension + 288);
              else
                _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 288);
              if ( *((_DWORD *)DeviceExtension + 288) )
                DeviceObject->Flags &= ~0x2000u;
              else
                DeviceObject->Flags |= 0x2000u;
            }
          }
          else
          {
LABEL_49:
            BusInterface = -1073741670;
          }
          goto LABEL_78;
        case 0x17u:
          if ( (unsigned int)USBPORT_SetRhPnpState((__int64)DeviceObject, 5, 0) == 3 )
            break;
          if ( v7[16] == 1 )
            USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
          USBPORT_DeregisterDeviceInterface(DeviceExtension);
          BusInterface = 0;
          goto LABEL_78;
        default:
          goto LABEL_43;
      }
    }
    BusInterface = 0;
  }
LABEL_78:
  Irp->IoStatus.Status = BusInterface;
  Irp->IoStatus.Information = (unsigned __int64)Information;
  if ( PoolWithTag )
  {
    v42 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
    v43 = (KSPIN_LOCK *)(v42 + 512);
    v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v42 + 512));
    v45 = (_QWORD *)(v42 + 528);
    v46 = (_QWORD *)*v45;
    if ( (_QWORD *)*v45 != v45 )
    {
      while ( 1 )
      {
        v47 = (_IRP *)v46[4];
        if ( v47 == Irp )
        {
          if ( v47 )
            break;
        }
        v46 = (_QWORD *)*v46;
        if ( v46 == v45 )
          goto LABEL_85;
      }
      v46[4] = 0LL;
      *((_BYTE *)v46 + 49) = 1;
    }
LABEL_85:
    KeReleaseSpinLock(v43, v44);
    v48 = *(_QWORD *)(*((_QWORD *)PoolWithTag + 2) + 64LL);
    v49 = (KSPIN_LOCK *)(v48 + 512);
    v50 = (char *)(v48 + 552);
    v51 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v48 + 512));
    if ( PoolWithTag == (char *)(v48 + 552) )
    {
      --*(_DWORD *)(v48 + 544);
    }
    else
    {
      v52 = *(_QWORD *)PoolWithTag;
      if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag
        || (v53 = (char **)*((_QWORD *)PoolWithTag + 1), *v53 != PoolWithTag) )
      {
        __fastfail(3u);
      }
      *v53 = (char *)v52;
      *(_QWORD *)(v52 + 8) = v53;
      *(_QWORD *)PoolWithTag = 0LL;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
    }
    --*(_DWORD *)(v48 + 520);
    if ( *((_DWORD *)PoolWithTag + 7) == 1836348225 && --*(_DWORD *)(v48 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v48 + 776), 1, 0);
    if ( !*(_DWORD *)(v48 + 520) )
      KeSetEvent((PRKEVENT)(v48 + 664), 1, 0);
    v54 = (_QWORD *)(v48 + 528);
    v55 = (struct _KEVENT *)(v48 + 744);
    if ( (_QWORD *)*v54 != v54 )
      v55 = 0LL;
    if ( PoolWithTag[48] )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
    }
    else if ( PoolWithTag != v50 )
    {
      *(_QWORD *)PoolWithTag = 0LL;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 2) = 0LL;
      *((_QWORD *)PoolWithTag + 3) = 0LL;
      *((_QWORD *)PoolWithTag + 4) = 0LL;
      *((_QWORD *)PoolWithTag + 5) = 0LL;
      *((_QWORD *)PoolWithTag + 6) = 0LL;
    }
    KeReleaseSpinLock(v49, v51);
    if ( v55 )
      KeSetEvent(v55, 1, 0);
  }
  IofCompleteRequest(Irp, 0);
  return (unsigned int)BusInterface;
}
