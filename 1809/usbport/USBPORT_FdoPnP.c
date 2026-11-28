/*
 * XREFs of USBPORT_FdoPnP @ 0x1C00145AC
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C0014C20 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C00096AC (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C000A314 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0013FF8 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0014020 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C00142B0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C001436C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C00151F0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_PassIrp @ 0x1C0015468 (USBPORT_PassIrp.c)
 *     USBPORT_SetHcPnpState @ 0x1C00156B0 (USBPORT_SetHcPnpState.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C001A284 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_DeferredStartDevice @ 0x1C001AB74 (USBPORT_DeferredStartDevice.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C001C55C (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001D2F8 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_WmiRegisterLog @ 0x1C002243C (USBPORT_WmiRegisterLog.c)
 *     USBPORT_SetRootHubPdo @ 0x1C002253C (USBPORT_SetRootHubPdo.c)
 *     USBPORT_SetRhPnpState @ 0x1C002285C (USBPORT_SetRhPnpState.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_StopDevice @ 0x1C0034040 (USBPORT_StopDevice.c)
 *     USBPORT_ClearBusContextList @ 0x1C003689C (USBPORT_ClearBusContextList.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C00398AC (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0039AB0 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C003A79C (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C003AE7C (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_LogFree @ 0x1C0041E84 (USBPORT_LogFree.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C0042870 (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_RuntimePMContextFree @ 0x1C0043298 (USBPORT_RuntimePMContextFree.c)
 */

NTSTATUS __fastcall USBPORT_FdoPnP(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  int *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rcx
  int MinorFunction; // ecx
  __int64 v8; // rcx
  __int64 v9; // r13
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx
  PDEVICE_OBJECT *v15; // rbx
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  _IO_STACK_LOCATION *v18; // rax
  int v19; // r9d
  int v20; // r14d
  unsigned int *Information; // r12
  KIRQL v22; // al
  KSPIN_LOCK *v23; // rcx
  ULONG_PTR v24; // rbx
  __int64 v25; // rcx
  _QWORD *PoolWithTag; // rax
  _QWORD *v27; // rbx
  signed int RootHubDeviceHandle; // ebx
  void *v29; // rdx
  __int64 v30; // rcx
  int v31; // r9d
  int Status; // r12d
  __int64 v33; // r8
  __int64 v34; // rcx
  signed int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  unsigned int v39; // ecx
  void *v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  _QWORD *v43; // rbx
  void *v44; // rdx
  void *v45; // rdx
  int v46; // eax
  void *v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rax
  _DEVICE_OBJECT *v50; // r12
  ULONG_PTR v51; // rax
  void *v52; // rcx
  int v53; // r9d
  __int64 v54; // rax
  void (__fastcall *v55)(_QWORD); // rax
  void *v56; // rdx
  __int64 v57; // r8
  void *v58; // r9
  __int64 v59; // rcx
  void *v60; // r15
  void *v61; // rcx
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rcx
  void *v65; // rcx
  void *v66; // rdx
  void *v67; // rdx
  __int64 v68; // rcx
  void *v69; // rdx
  __int64 v70; // rcx
  KIRQL v71; // al
  KSPIN_LOCK *v72; // rcx
  ULONG_PTR v73; // rbx
  void *v74; // rdx
  __int64 v75; // rcx
  void *v76; // rdx
  __int64 v77; // rcx
  void *v78; // rdx
  int v79; // eax
  void *v80; // r8
  int v81; // r12d
  __int64 v82; // rdx
  __int64 v83; // rax
  _QWORD *v84; // rbx
  int v85; // r9d
  unsigned int Flags; // eax
  unsigned int v87; // eax
  void *v88; // rdx
  void *v89; // rdx
  __int64 v90; // rcx
  void *v91; // rdx
  __int64 v92; // rcx
  int v93; // r9d
  signed int v94; // eax
  unsigned int v95; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-59h]
  struct _KEVENT Object; // [rsp+40h] [rbp-39h] BYREF
  struct _KEVENT v98; // [rsp+58h] [rbp-21h] BYREF
  struct _KEVENT v99; // [rsp+70h] [rbp-9h] BYREF
  struct _KEVENT Event; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int64 v101; // [rsp+E0h] [rbp+67h]
  int v102; // [rsp+E0h] [rbp+67h]
  unsigned int Options; // [rsp+E0h] [rbp+67h]
  size_t Size; // [rsp+F0h] [rbp+77h]
  ULONG_PTR Sizea; // [rsp+F0h] [rbp+77h]
  __int64 v106; // [rsp+F8h] [rbp+7Fh] BYREF

  DeviceExtension = (int *)DeviceObject->DeviceExtension;
  if ( *DeviceExtension != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)DeviceExtension, 0x4F444648uLL, 0LL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v6 = *((_QWORD *)DeviceExtension + 5)
       + 32LL * (_InterlockedDecrement(DeviceExtension + 6) & (unsigned int)DeviceExtension[8]);
    *(_DWORD *)v6 = 1349406822;
    *(_QWORD *)(v6 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  DeviceExtension[17] = MinorFunction;
  *((_BYTE *)DeviceExtension + (((unsigned __int8)_InterlockedExchangeAdd(DeviceExtension + 18, 1u) + 1) & 0xF) + 76) = MinorFunction;
  v9 = USBPORT_Core_AllocIoRequest(DeviceObject, Irp, 1886285894LL);
  if ( !v9 )
  {
    RootHubDeviceHandle = -1073741670;
    USBPORT_Core_IoCompleteIrp(v8, Irp, 0LL, -1073741670, 0LL);
    return RootHubDeviceHandle;
  }
  if ( DeviceExtension[16] == 7 )
  {
    Timeout = 0LL;
    RootHubDeviceHandle = -1073741738;
LABEL_59:
    USBPORT_Core_IoCompleteIrp(v8, Irp, v9, RootHubDeviceHandle, (unsigned __int64)Timeout);
    return RootHubDeviceHandle;
  }
  v10 = CurrentStackLocation->MinorFunction;
  if ( v10 <= 6 )
  {
    if ( v10 == 6 )
    {
      Irp->IoStatus.Status = 0;
      v78 = DeviceObject->DeviceExtension;
      if ( !*((_QWORD *)v78 + 5) )
        goto LABEL_12;
      v41 = *((_QWORD *)v78 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v78 + 6) & *((_DWORD *)v78 + 8));
      *(_DWORD *)v41 = 1886679907;
    }
    else
    {
      if ( !CurrentStackLocation->MinorFunction )
      {
        v29 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v29 + 5) )
        {
          v30 = *((_QWORD *)v29 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v29 + 6) & *((_DWORD *)v29 + 8));
          *(_DWORD *)v30 = 728921203;
          *(_QWORD *)(v30 + 8) = 0LL;
          *(_QWORD *)(v30 + 16) = DeviceExtension[16];
          *(_QWORD *)(v30 + 24) = Irp;
        }
        KeInitializeEvent(&Object, NotificationEvent, 0);
        LOBYTE(v31) = 1;
        Status = USBPORT_PassIrp((int)DeviceObject, (int)&USBPORT_FdoStart_Complete, (int)&Object, v31, 1, 1, Irp, v9);
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
          Status = Irp->IoStatus.Status;
        }
        if ( DeviceExtension[16] == 1 )
        {
          v67 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v67 + 5) )
          {
            v68 = *((_QWORD *)v67 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v67 + 6) & *((_DWORD *)v67 + 8));
            *(_DWORD *)v68 = 1934377540;
            *(_QWORD *)(v68 + 8) = 0LL;
            *(_QWORD *)(v68 + 16) = DeviceExtension[16];
            *(_QWORD *)(v68 + 24) = Status;
          }
          USBPORT_SetHcPnpState(DeviceObject, 1LL, 103LL);
          goto LABEL_47;
        }
        if ( (Status & 0xC0000000) == 0xC0000000 )
        {
          v69 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v69 + 5) )
          {
            v70 = *((_QWORD *)v69 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v69 + 6) & *((_DWORD *)v69 + 8));
            *(_DWORD *)v70 = 558658675;
            *(_QWORD *)(v70 + 8) = 0LL;
            *(_QWORD *)(v70 + 16) = DeviceExtension[16];
            *(_QWORD *)(v70 + 24) = Status;
          }
        }
        else
        {
          Status = USBPORT_DeferredStartDevice(DeviceObject);
          if ( Status >= 0 )
          {
            if ( DeviceExtension[16] != 3 )
            {
              v33 = 103LL;
LABEL_46:
              USBPORT_SetHcPnpState(DeviceObject, 1LL, v33);
              USBPORT_RegisterAndEnableDeviceInterface(
                DeviceExtension,
                *((_QWORD *)DeviceExtension + 128),
                &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
              USBPORT_CreateLegacyFdoSymbolicLink(DeviceObject);
              USBPORT_WmiRegisterLog(DeviceObject);
LABEL_47:
              Status = 0;
LABEL_48:
              USBPORT_Core_IoCompleteIrp(v34, Irp, v9, Status, 0LL);
              return Status;
            }
            v71 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 131);
            v72 = (KSPIN_LOCK *)(DeviceExtension + 262);
            if ( *((_QWORD *)DeviceExtension + 130) )
            {
              KeReleaseSpinLock(v72, v71);
              v73 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 130) + 64LL);
              USBPORT_AssertSig(v73, *(_DWORD *)v73, 0x4F445052u);
              if ( !*(_QWORD *)(v73 + 1024) )
                Status = USBPORT_CreateRootHubDeviceHandle(*((_QWORD *)DeviceExtension + 130));
            }
            else
            {
              KeReleaseSpinLock(v72, v71);
              v74 = DeviceObject->DeviceExtension;
              Status = 0;
              if ( *((_QWORD *)v74 + 5) )
              {
                v75 = *((_QWORD *)v74 + 5)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v74 + 6) & *((_DWORD *)v74 + 8));
                *(_DWORD *)v75 = 827551827;
                *(_QWORD *)(v75 + 8) = 0LL;
                *(_QWORD *)(v75 + 16) = DeviceExtension[16];
                *(_QWORD *)(v75 + 24) = 0LL;
              }
            }
            v76 = DeviceObject->DeviceExtension;
            if ( *((_QWORD *)v76 + 5) )
            {
              v77 = *((_QWORD *)v76 + 5)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v76 + 6) & *((_DWORD *)v76 + 8));
              *(_DWORD *)v77 = 844329043;
              *(_QWORD *)(v77 + 8) = 0LL;
              *(_QWORD *)(v77 + 16) = DeviceExtension[16];
              *(_QWORD *)(v77 + 24) = Status;
            }
            v33 = 106LL;
            if ( Status >= 0 )
              goto LABEL_46;
LABEL_114:
            USBPORT_SetHcPnpState(DeviceObject, 2LL, v33);
            goto LABEL_48;
          }
        }
        v33 = 103LL;
        goto LABEL_114;
      }
      v36 = v10 - 1;
      if ( v36 )
      {
        v37 = v36 - 1;
        if ( !v37 )
        {
          v46 = USBPORT_SetHcPnpState(DeviceObject, 7LL, 101LL);
          v47 = DeviceObject->DeviceExtension;
          v102 = v46;
          if ( *((_QWORD *)v47 + 5) )
          {
            v48 = *((_QWORD *)v47 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v47 + 6) & *((_DWORD *)v47 + 8));
            *(_DWORD *)v48 = 1297245032;
            *(_QWORD *)(v48 + 8) = 0LL;
            *(_QWORD *)(v48 + 16) = 0LL;
            *(_QWORD *)(v48 + 24) = v46;
          }
          if ( v46 == 5 )
          {
            USBPORT_SetRootHubPdo(DeviceObject, 0LL);
          }
          else
          {
            v49 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 0xBu);
            v50 = (_DEVICE_OBJECT *)v49;
            if ( v49 )
            {
              Sizea = *(_QWORD *)(v49 + 64);
              USBPORT_AssertSig(Sizea, *(_DWORD *)Sizea, 0x4F445052u);
              if ( (unsigned int)USBPORT_SetRhPnpState(v50, 7LL, 101LL) != 5 )
              {
                if ( v102 == 1 )
                  USBPORT_StopRootHubPdo(DeviceObject);
                USBPORT_DeregisterDeviceInterface(Sizea);
              }
              USBPORT_RootHub_RemoveDevice(DeviceObject, v50);
              v51 = Sizea;
              v52 = *(void **)(Sizea + 1080);
              if ( v52 )
              {
                ExFreePoolWithTag(v52, 0x70627375u);
                v51 = Sizea;
                *(_QWORD *)(Sizea + 1080) = 0LL;
              }
              USBPORT_Core_DecIoRequestCount((__int64)v50, (_BYTE *)(v51 + 688), 1);
              KeWaitForSingleObject((PVOID)(Sizea + 744), Executive, 0, 0, 0LL);
              USBPORT_SetRhPnpState(v50, 8LL, 101LL);
              USBPORT_DerefRootHubPdo((__int64)DeviceObject, v50, 11);
              USBPORT_SetRootHubPdo(DeviceObject, 0LL);
              IoDeleteDevice(v50);
            }
          }
          USBPORT_ClearBusContextList(DeviceObject);
          USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (_BYTE *)v9, 1);
          if ( v102 != 5 )
          {
            USBPORT_StopDevice(DeviceObject);
            USBPORT_DeregisterDeviceInterface(DeviceExtension);
          }
          v54 = *((_QWORD *)DeviceExtension + 137);
          if ( *(_DWORD *)(v54 + 32) >= 0x12Cu )
          {
            v55 = *(void (__fastcall **)(_QWORD))(v54 + 880);
            if ( v55 )
              v55(*((_QWORD *)DeviceExtension + 136));
          }
          LOBYTE(v53) = 1;
          Irp->IoStatus.Status = 0;
          Status = USBPORT_PassIrp((int)DeviceObject, 0, 0, v53, 1, 1, Irp, 0LL);
          USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (_BYTE *)DeviceExtension + 688, 1);
          v56 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v56 + 5) )
          {
            v57 = *((_QWORD *)v56 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v56 + 6) & *((_DWORD *)v56 + 8));
            *(_DWORD *)v57 = 1349804407;
            *(_QWORD *)(v57 + 8) = 0LL;
            *(_QWORD *)(v57 + 16) = 0LL;
            *(_QWORD *)(v57 + 24) = DeviceObject;
          }
          KeWaitForSingleObject(DeviceExtension + 186, Suspended, 0, 0, 0LL);
          v58 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v58 + 5) )
          {
            v59 = *((_QWORD *)v58 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v58 + 6) & *((_DWORD *)v58 + 8));
            *(_DWORD *)v59 = 1146118519;
            *(_QWORD *)(v59 + 8) = 0LL;
            *(_QWORD *)(v59 + 16) = 0LL;
            *(_QWORD *)(v59 + 24) = DeviceObject;
          }
          USBPORT_SetHcPnpState(DeviceObject, 8LL, 101LL);
          v60 = (void *)*((_QWORD *)DeviceExtension + 628);
          if ( v60 )
          {
            IoUninitializeWorkItem(*((PIO_WORKITEM *)DeviceExtension + 628));
            ExFreePoolWithTag(v60, 0x70627375u);
            *((_QWORD *)DeviceExtension + 628) = 0LL;
          }
          v61 = (void *)*((_QWORD *)DeviceExtension + 747);
          if ( v61 )
          {
            ExFreePoolWithTag(v61, 0x70627375u);
            *((_QWORD *)DeviceExtension + 747) = 0LL;
          }
          USBPORT_RuntimePMContextFree(DeviceObject);
          v64 = *((_QWORD *)DeviceExtension + 653);
          if ( v64 )
          {
            LOBYTE(v63) = 1;
            LOBYTE(v62) = 1;
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v64, v62, v63, 0LL);
          }
          USBPORT_LogFree(v64, DeviceExtension + 6);
          IoDetachDevice(*((PDEVICE_OBJECT *)DeviceExtension + 129));
          v65 = (void *)*((_QWORD *)DeviceExtension + 658);
          if ( v65 )
            ExFreePoolWithTag(v65, 0x70627375u);
          IoDeleteDevice(DeviceObject);
          return Status;
        }
        v38 = v37 - 1;
        if ( v38 )
        {
          v39 = v38 - 1;
          if ( v39 )
          {
            if ( v39 != 1 )
              goto LABEL_12;
            Irp->IoStatus.Status = 0;
            v40 = DeviceObject->DeviceExtension;
            if ( !*((_QWORD *)v40 + 5) )
              goto LABEL_12;
            v41 = *((_QWORD *)v40 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v40 + 6) & *((_DWORD *)v40 + 8));
            *(_DWORD *)v41 = 1886679921;
          }
          else
          {
            USBPORT_SetHcPnpState(DeviceObject, 3LL, 102LL);
            v42 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 6u);
            v43 = (_QWORD *)v42;
            if ( v42 )
            {
              USBPORT_RootHub_RemoveDevice(DeviceObject, v42);
              USBPORT_DerefRootHubPdo((__int64)DeviceObject, v43, 6);
            }
            USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (_BYTE *)v9, 1);
            v9 = 0LL;
            USBPORT_StopDevice(DeviceObject);
            Irp->IoStatus.Status = 0;
            v44 = DeviceObject->DeviceExtension;
            if ( !*((_QWORD *)v44 + 5) )
              goto LABEL_12;
            v41 = *((_QWORD *)v44 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v44 + 6) & *((_DWORD *)v44 + 8));
            *(_DWORD *)v41 = 1347376211;
          }
        }
        else
        {
          Irp->IoStatus.Status = 0;
          v45 = DeviceObject->DeviceExtension;
          if ( !*((_QWORD *)v45 + 5) )
            goto LABEL_12;
          v41 = *((_QWORD *)v45 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v45 + 6) & *((_DWORD *)v45 + 8));
          *(_DWORD *)v41 = 1986884195;
        }
      }
      else
      {
        Irp->IoStatus.Status = 0;
        v66 = DeviceObject->DeviceExtension;
        if ( !*((_QWORD *)v66 + 5) )
          goto LABEL_12;
        v41 = *((_QWORD *)v66 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v66 + 6) & *((_DWORD *)v66 + 8));
        *(_DWORD *)v41 = 1986884209;
      }
    }
    *(_QWORD *)(v41 + 8) = 0LL;
    *(_QWORD *)(v41 + 16) = DeviceExtension[16];
    *(_QWORD *)(v41 + 24) = 0LL;
    goto LABEL_12;
  }
  v11 = v10 - 7;
  if ( !v11 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length )
      goto LABEL_12;
    Information = (unsigned int *)Irp->IoStatus.Information;
    v101 = 0LL;
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 131);
    v23 = (KSPIN_LOCK *)(DeviceExtension + 262);
    if ( *((_QWORD *)DeviceExtension + 130) )
    {
      KeReleaseSpinLock(v23, v22);
      v24 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 130) + 64LL);
      USBPORT_AssertSig(v24, *(_DWORD *)v24, 0x4F445052u);
      if ( *(_QWORD *)(v24 + 1024) )
        goto LABEL_27;
      RootHubDeviceHandle = USBPORT_CreateRootHubDeviceHandle(*((_QWORD *)DeviceExtension + 130));
      if ( RootHubDeviceHandle >= 0 )
        goto LABEL_27;
    }
    else
    {
      KeReleaseSpinLock(v23, v22);
      v35 = USBPORT_CreateRootHubPdo(DeviceObject, &v106);
      v25 = 3221225472LL;
      RootHubDeviceHandle = v35;
      if ( (v35 & 0xC0000000) != 0xC0000000 )
      {
        USBPORT_SetRootHubPdo(DeviceObject, v106);
LABEL_27:
        LODWORD(v25) = 16;
        if ( !Information || !*Information )
          goto LABEL_28;
        v95 = 8 * *Information + 16;
        v25 = 0xFFFFFFFFLL;
        if ( v95 >= 0x10 )
          v25 = v95;
        RootHubDeviceHandle = 8 * *Information >= 0xFFFFFFF0 ? 0xC0000095 : 0;
        if ( v95 >= 0x10 )
        {
LABEL_28:
          v101 = 0LL;
          Size = (unsigned int)v25;
          PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)v25, 0x70627375u);
          v27 = PoolWithTag;
          if ( PoolWithTag )
          {
            memset(PoolWithTag, 0, Size);
            v101 = (unsigned __int64)v27;
            *(_DWORD *)v27 = 1;
            v27[1] = *((_QWORD *)DeviceExtension + 130);
            ObfReferenceObject(*((PVOID *)DeviceExtension + 130));
            if ( Information && *Information )
            {
              *(_DWORD *)v27 = *Information + 1;
              memmove(v27 + 2, Information + 2, 8LL * *Information);
            }
            RootHubDeviceHandle = 0;
          }
          else
          {
            RootHubDeviceHandle = -1073741670;
          }
        }
      }
    }
    if ( Information )
      ExFreePoolWithTag(Information, 0);
    if ( RootHubDeviceHandle < 0 )
    {
      USBPORT_Core_IoCompleteIrp(v25, Irp, v9, RootHubDeviceHandle, 0LL);
      USBPORT_SetHcPnpState(DeviceObject, (unsigned int)DeviceExtension[16], 104LL);
      return RootHubDeviceHandle;
    }
    USBPORT_SetHcPnpState(DeviceObject, (unsigned int)DeviceExtension[16], 105LL);
    Irp->IoStatus.Information = v101;
    Irp->IoStatus.Status = RootHubDeviceHandle;
    goto LABEL_12;
  }
  v12 = v11 - 2;
  if ( (_DWORD)v12 )
  {
    v13 = v12 - 11;
    if ( v13 )
    {
      v14 = v13 - 2;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v79 = USBPORT_SetHcPnpState(DeviceObject, 5LL, 100LL);
          v80 = DeviceObject->DeviceExtension;
          v81 = v79;
          if ( *((_QWORD *)v80 + 5) )
          {
            v82 = *((_QWORD *)v80 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v80 + 6) & *((_DWORD *)v80 + 8));
            *(_QWORD *)(v82 + 16) = -1LL;
            *(_DWORD *)v82 = 1381196648;
            *(_QWORD *)(v82 + 8) = 0LL;
            *(_QWORD *)(v82 + 24) = 0LL;
          }
          v83 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 0xAu);
          v84 = (_QWORD *)v83;
          if ( v83 )
          {
            USBPORT_SetRhPnpState(v83, 4LL, 100LL);
            USBPORT_DerefRootHubPdo((__int64)DeviceObject, v84, 10);
          }
          if ( v81 != 3 )
          {
            USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (_BYTE *)v9, 1);
            v9 = 0LL;
            USBPORT_StopDevice(DeviceObject);
          }
          USBPORT_DeregisterDeviceInterface(DeviceExtension);
        }
        goto LABEL_12;
      }
      Options = CurrentStackLocation->Parameters.Create.Options;
      KeInitializeEvent(&v98, NotificationEvent, 0);
      LOBYTE(v85) = 1;
      Status = USBPORT_PassIrp((int)DeviceObject, (int)&USBPORT_DeferIrpCompletion, (int)&v98, v85, 1, 1, Irp, v9);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&v98, Executive, 0, 0, 0LL);
        Status = Irp->IoStatus.Status;
      }
      if ( Status >= 0 && Options - 1 <= 2 )
      {
        if ( CurrentStackLocation->Parameters.SetLock.Lock )
          Status = USBPORT_InitializeEmergencyWorkerThread();
        if ( Status >= 0 )
        {
          if ( CurrentStackLocation->Parameters.SetLock.Lock )
            _InterlockedAdd(DeviceExtension + 1518, 1u);
          else
            _InterlockedDecrement(DeviceExtension + 1518);
          if ( CurrentStackLocation->Parameters.Create.Options == 2 )
          {
            if ( CurrentStackLocation->Parameters.SetLock.Lock )
              _InterlockedAdd(DeviceExtension + 1519, 1u);
            else
              _InterlockedDecrement(DeviceExtension + 1519);
          }
          Flags = DeviceObject->Flags;
          if ( DeviceExtension[1518] )
            v87 = Flags & 0xFFFFDFFF;
          else
            v87 = Flags | 0x2000;
          DeviceObject->Flags = v87;
        }
      }
      v88 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v88 + 5) )
      {
        v34 = *((_QWORD *)v88 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v88 + 6) & *((_DWORD *)v88 + 8));
        *(_DWORD *)v34 = 1869509988;
        *(_QWORD *)(v34 + 8) = 0LL;
        *(_QWORD *)(v34 + 16) = DeviceExtension[16];
        *(_QWORD *)(v34 + 24) = Status;
      }
      goto LABEL_48;
    }
    if ( (DeviceExtension[419] & 0x40) != 0 )
    {
      v89 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v89 + 5) )
      {
        v90 = *((_QWORD *)v89 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v89 + 6) & *((_DWORD *)v89 + 8));
        *(_DWORD *)v90 = 558253136;
        *(_QWORD *)(v90 + 8) = 0LL;
        *(_QWORD *)(v90 + 16) = 0LL;
        *(_QWORD *)(v90 + 24) = DeviceObject;
      }
      Irp->IoStatus.Information |= 4uLL;
    }
    else
    {
      if ( (DeviceExtension[332] & 0x10) == 0 )
        goto LABEL_52;
      v91 = DeviceObject->DeviceExtension;
      if ( *((_QWORD *)v91 + 5) )
      {
        v92 = *((_QWORD *)v91 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v91 + 6) & *((_DWORD *)v91 + 8));
        *(_DWORD *)v92 = 558124370;
        *(_QWORD *)(v92 + 8) = 0LL;
        *(_QWORD *)(v92 + 16) = 0LL;
        *(_QWORD *)(v92 + 24) = DeviceObject;
      }
      Irp->IoStatus.Information |= 8uLL;
    }
    Irp->IoStatus.Status = 0;
LABEL_52:
    if ( *((_BYTE *)DeviceExtension + 2096) )
    {
      KeInitializeEvent(&v99, NotificationEvent, 0);
      LOBYTE(v93) = 1;
      v94 = USBPORT_PassIrp((int)DeviceObject, (int)&USBPORT_DeferIrpCompletion, (int)&v99, v93, 1, 1, Irp, v9);
      RootHubDeviceHandle = v94;
      if ( v94 == 259 )
      {
        KeWaitForSingleObject(&v99, Executive, 0, 0, 0LL);
        RootHubDeviceHandle = Irp->IoStatus.Status;
      }
      if ( RootHubDeviceHandle >= 0 )
      {
        if ( (DeviceExtension[419] & 0x40) != 0 )
        {
          Irp->IoStatus.Information |= 4uLL;
        }
        else if ( (DeviceExtension[332] & 0x10) != 0 )
        {
          Irp->IoStatus.Information |= 8uLL;
        }
      }
      Timeout = (PLARGE_INTEGER)Irp->IoStatus.Information;
      goto LABEL_59;
    }
LABEL_12:
    v15 = (PDEVICE_OBJECT *)DeviceObject->DeviceExtension;
    if ( *(_DWORD *)v15 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)DeviceObject->DeviceExtension, 0x4F444648uLL, 0LL);
    ++Irp->Tail.Overlay.CurrentStackLocation;
    ++Irp->CurrentLocation;
    if ( v9 )
    {
      USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v9 + 16), (__int64)Irp);
      USBPORT_Core_FreeIoRequest(v9);
    }
    return IofCallDriver(v15[129], Irp);
  }
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( SecurityContext && WORD1(SecurityContext->SecurityQos) && LOWORD(SecurityContext->SecurityQos) >= 0x40u )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v18 = Irp->Tail.Overlay.CurrentStackLocation;
    LOBYTE(v19) = 1;
    *(_OWORD *)&v18[-1].MajorFunction = *(_OWORD *)&v18->MajorFunction;
    *(_OWORD *)&v18[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v18->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v18[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v18->Parameters.SetQuota + 6);
    v18[-1].FileObject = v18->FileObject;
    v18[-1].Control = 0;
    v20 = USBPORT_PassIrp((int)DeviceObject, (int)&USBPORT_DeferIrpCompletion, (int)&Event, v19, 1, 1, Irp, v9);
    if ( v20 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v20 = Irp->IoStatus.Status;
    }
    if ( v20 >= 0 )
    {
      *(_OWORD *)(DeviceExtension + 111) = *(_OWORD *)&SecurityContext->SecurityQos;
      *(_OWORD *)(DeviceExtension + 115) = *(_OWORD *)&SecurityContext->DesiredAccess;
      *(_OWORD *)(DeviceExtension + 119) = *(_OWORD *)&SecurityContext[1].AccessState;
      *(_OWORD *)(DeviceExtension + 123) = *(_OWORD *)&SecurityContext[2].SecurityQos;
    }
  }
  else
  {
    v20 = -1073741823;
  }
  USBPORT_Core_IoCompleteIrp(v12, Irp, v9, v20, 0LL);
  return v20;
}
