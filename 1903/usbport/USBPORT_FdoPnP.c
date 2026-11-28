/*
 * XREFs of USBPORT_FdoPnP @ 0x1C00141FC
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C0014890 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_RefRootHubPdo @ 0x1C0009340 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0009EF0 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013C00 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013E80 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0013F3C (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C0014E60 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014F9C (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_PassIrp @ 0x1C00152A8 (USBPORT_PassIrp.c)
 *     USBPORT_SetHcPnpState @ 0x1C00154F0 (USBPORT_SetHcPnpState.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C001A2C8 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_DeferredStartDevice @ 0x1C001ABBC (USBPORT_DeferredStartDevice.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C001C5B0 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001D370 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_WmiRegisterLog @ 0x1C00224EC (USBPORT_WmiRegisterLog.c)
 *     USBPORT_SetRootHubPdo @ 0x1C00225EC (USBPORT_SetRootHubPdo.c)
 *     USBPORT_SetRhPnpState @ 0x1C002290C (USBPORT_SetRhPnpState.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022B40 (memmove.c)
 *     memset @ 0x1C0022E80 (memset.c)
 *     USBPORT_StopDevice @ 0x1C0033F70 (USBPORT_StopDevice.c)
 *     USBPORT_ClearBusContextList @ 0x1C00367DC (USBPORT_ClearBusContextList.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C003980C (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0039A10 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C003A6FC (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C003AE04 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_LogFree @ 0x1C0041E44 (USBPORT_LogFree.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C0042830 (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_RuntimePMContextFree @ 0x1C0043258 (USBPORT_RuntimePMContextFree.c)
 */

NTSTATUS __fastcall USBPORT_FdoPnP(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  int *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 v6; // rcx
  int MinorFunction; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // r13
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // ecx
  PDEVICE_OBJECT *v16; // rbx
  _IO_SECURITY_CONTEXT *SecurityContext; // rbx
  _IO_STACK_LOCATION *v19; // rax
  int v20; // r9d
  int v21; // r14d
  unsigned int *Information; // r12
  KIRQL v23; // al
  KSPIN_LOCK *v24; // rcx
  ULONG_PTR v25; // rbx
  __int64 v26; // rcx
  unsigned int v27; // ebx
  _QWORD *PoolWithTag; // rax
  _QWORD *v29; // rbx
  int RootHubDeviceHandle; // ebx
  void *v31; // rdx
  __int64 v32; // rcx
  int v33; // r9d
  int Status; // r12d
  __int64 v35; // r8
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // r8
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  void *v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  _QWORD *v46; // rbx
  void *v47; // rdx
  void *v48; // rdx
  int v49; // eax
  void *v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rax
  _DEVICE_OBJECT *v53; // r12
  ULONG_PTR v54; // rax
  void *v55; // rcx
  int v56; // r9d
  __int64 v57; // rax
  void (__fastcall *v58)(_QWORD); // rax
  void *v59; // rdx
  __int64 v60; // r8
  void *v61; // r9
  __int64 v62; // rcx
  void *v63; // r15
  void *v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // rcx
  void *v68; // rcx
  void *v69; // rdx
  void *v70; // rdx
  __int64 v71; // rcx
  void *v72; // rdx
  __int64 v73; // rcx
  KIRQL v74; // al
  KSPIN_LOCK *v75; // rcx
  ULONG_PTR v76; // rbx
  void *v77; // rdx
  __int64 v78; // rcx
  void *v79; // rdx
  __int64 v80; // rcx
  void *v81; // rdx
  int v82; // eax
  void *v83; // r8
  int v84; // r12d
  __int64 v85; // rdx
  __int64 v86; // rax
  _QWORD *v87; // rbx
  int v88; // r9d
  unsigned int Flags; // eax
  unsigned int v90; // eax
  void *v91; // rdx
  void *v92; // rdx
  __int64 v93; // rcx
  void *v94; // rdx
  __int64 v95; // rcx
  int v96; // r9d
  int v97; // eax
  __int64 v98; // rcx
  struct _KEVENT Object; // [rsp+40h] [rbp-39h] BYREF
  struct _KEVENT v100; // [rsp+58h] [rbp-21h] BYREF
  struct _KEVENT v101; // [rsp+70h] [rbp-9h] BYREF
  struct _KEVENT Event; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int64 v103; // [rsp+E0h] [rbp+67h]
  int v104; // [rsp+E0h] [rbp+67h]
  unsigned int Options; // [rsp+E0h] [rbp+67h]
  size_t Size; // [rsp+F0h] [rbp+77h]
  ULONG_PTR Sizea; // [rsp+F0h] [rbp+77h]
  __int64 v108; // [rsp+F8h] [rbp+7Fh] BYREF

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
  v8 = USBPORT_Core_AllocIoRequest(DeviceObject, Irp, 1886285894LL);
  v10 = (__int64 *)v8;
  if ( !v8 )
  {
    RootHubDeviceHandle = -1073741670;
    v38 = 0LL;
LABEL_60:
    USBPORT_Core_IoCompleteIrp(v9, Irp, v38, RootHubDeviceHandle, 0LL);
    return RootHubDeviceHandle;
  }
  if ( DeviceExtension[16] == 7 )
  {
    RootHubDeviceHandle = -1073741738;
    v38 = v8;
    goto LABEL_60;
  }
  v11 = CurrentStackLocation->MinorFunction;
  if ( v11 <= 6 )
  {
    if ( v11 == 6 )
    {
      Irp->IoStatus.Status = 0;
      v81 = DeviceObject->DeviceExtension;
      if ( !*((_QWORD *)v81 + 5) )
        goto LABEL_12;
      v44 = *((_QWORD *)v81 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v81 + 6) & *((_DWORD *)v81 + 8));
      *(_DWORD *)v44 = 1886679907;
    }
    else
    {
      if ( !CurrentStackLocation->MinorFunction )
      {
        v31 = DeviceObject->DeviceExtension;
        memset(&Object, 0, sizeof(Object));
        if ( *((_QWORD *)v31 + 5) )
        {
          v32 = *((_QWORD *)v31 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v31 + 6) & *((_DWORD *)v31 + 8));
          *(_DWORD *)v32 = 728921203;
          *(_QWORD *)(v32 + 8) = 0LL;
          *(_QWORD *)(v32 + 16) = DeviceExtension[16];
          *(_QWORD *)(v32 + 24) = Irp;
        }
        KeInitializeEvent(&Object, NotificationEvent, 0);
        LOBYTE(v33) = 1;
        Status = USBPORT_PassIrp((int)DeviceObject, (int)&USBPORT_FdoStart_Complete, (int)&Object, v33, 1, 1, Irp, v10);
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
          Status = Irp->IoStatus.Status;
        }
        if ( DeviceExtension[16] == 1 )
        {
          v70 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v70 + 5) )
          {
            v71 = *((_QWORD *)v70 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v70 + 6) & *((_DWORD *)v70 + 8));
            *(_DWORD *)v71 = 1934377540;
            *(_QWORD *)(v71 + 8) = 0LL;
            *(_QWORD *)(v71 + 16) = DeviceExtension[16];
            *(_QWORD *)(v71 + 24) = Status;
          }
          USBPORT_SetHcPnpState(DeviceObject, 1LL, 103LL);
          goto LABEL_48;
        }
        if ( (Status & 0xC0000000) == 0xC0000000 )
        {
          v72 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v72 + 5) )
          {
            v73 = *((_QWORD *)v72 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v72 + 6) & *((_DWORD *)v72 + 8));
            *(_DWORD *)v73 = 558658675;
            *(_QWORD *)(v73 + 8) = 0LL;
            *(_QWORD *)(v73 + 16) = DeviceExtension[16];
            *(_QWORD *)(v73 + 24) = Status;
          }
        }
        else
        {
          Status = USBPORT_DeferredStartDevice(DeviceObject);
          if ( Status >= 0 )
          {
            if ( DeviceExtension[16] != 3 )
            {
              v35 = 103LL;
LABEL_47:
              USBPORT_SetHcPnpState(DeviceObject, 1LL, v35);
              USBPORT_RegisterAndEnableDeviceInterface(
                DeviceExtension,
                *((_QWORD *)DeviceExtension + 128),
                &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
              USBPORT_CreateLegacyFdoSymbolicLink(DeviceObject);
              USBPORT_WmiRegisterLog(DeviceObject);
LABEL_48:
              Status = 0;
LABEL_49:
              USBPORT_Core_IoCompleteIrp(v36, Irp, (__int64)v10, Status, 0LL);
              return Status;
            }
            v74 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 131);
            v75 = (KSPIN_LOCK *)(DeviceExtension + 262);
            if ( *((_QWORD *)DeviceExtension + 130) )
            {
              KeReleaseSpinLock(v75, v74);
              v76 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 130) + 64LL);
              USBPORT_AssertSig(v76, *(_DWORD *)v76, 0x4F445052u);
              if ( !*(_QWORD *)(v76 + 1024) )
                Status = USBPORT_CreateRootHubDeviceHandle(*((_QWORD *)DeviceExtension + 130));
            }
            else
            {
              KeReleaseSpinLock(v75, v74);
              v77 = DeviceObject->DeviceExtension;
              Status = 0;
              if ( *((_QWORD *)v77 + 5) )
              {
                v78 = *((_QWORD *)v77 + 5)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v77 + 6) & *((_DWORD *)v77 + 8));
                *(_DWORD *)v78 = 827551827;
                *(_QWORD *)(v78 + 8) = 0LL;
                *(_QWORD *)(v78 + 16) = DeviceExtension[16];
                *(_QWORD *)(v78 + 24) = 0LL;
              }
            }
            v79 = DeviceObject->DeviceExtension;
            if ( *((_QWORD *)v79 + 5) )
            {
              v80 = *((_QWORD *)v79 + 5)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v79 + 6) & *((_DWORD *)v79 + 8));
              *(_DWORD *)v80 = 844329043;
              *(_QWORD *)(v80 + 8) = 0LL;
              *(_QWORD *)(v80 + 16) = DeviceExtension[16];
              *(_QWORD *)(v80 + 24) = Status;
            }
            v35 = 106LL;
            if ( Status >= 0 )
              goto LABEL_47;
LABEL_115:
            USBPORT_SetHcPnpState(DeviceObject, 2LL, v35);
            goto LABEL_49;
          }
        }
        v35 = 103LL;
        goto LABEL_115;
      }
      v39 = v11 - 1;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( !v40 )
        {
          v49 = USBPORT_SetHcPnpState(DeviceObject, 7LL, 101LL);
          v50 = DeviceObject->DeviceExtension;
          v104 = v49;
          if ( *((_QWORD *)v50 + 5) )
          {
            v51 = *((_QWORD *)v50 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v50 + 6) & *((_DWORD *)v50 + 8));
            *(_DWORD *)v51 = 1297245032;
            *(_QWORD *)(v51 + 8) = 0LL;
            *(_QWORD *)(v51 + 16) = 0LL;
            *(_QWORD *)(v51 + 24) = v49;
          }
          if ( v49 == 5 )
          {
            USBPORT_SetRootHubPdo(DeviceObject, 0LL);
          }
          else
          {
            v52 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 0xBu);
            v53 = (_DEVICE_OBJECT *)v52;
            if ( v52 )
            {
              Sizea = *(_QWORD *)(v52 + 64);
              USBPORT_AssertSig(Sizea, *(_DWORD *)Sizea, 0x4F445052u);
              if ( (unsigned int)USBPORT_SetRhPnpState(v53, 7LL, 101LL) != 5 )
              {
                if ( v104 == 1 )
                  USBPORT_StopRootHubPdo(DeviceObject);
                USBPORT_DeregisterDeviceInterface(Sizea);
              }
              USBPORT_RootHub_RemoveDevice(DeviceObject, v53);
              v54 = Sizea;
              v55 = *(void **)(Sizea + 1080);
              if ( v55 )
              {
                ExFreePoolWithTag(v55, 0x70627375u);
                v54 = Sizea;
                *(_QWORD *)(Sizea + 1080) = 0LL;
              }
              USBPORT_Core_DecIoRequestCount((__int64)v53, (_BYTE *)(v54 + 688), 1);
              KeWaitForSingleObject((PVOID)(Sizea + 744), Executive, 0, 0, 0LL);
              USBPORT_SetRhPnpState(v53, 8LL, 101LL);
              USBPORT_DerefRootHubPdo((__int64)DeviceObject, v53, 11);
              USBPORT_SetRootHubPdo(DeviceObject, 0LL);
              IoDeleteDevice(v53);
            }
          }
          USBPORT_ClearBusContextList(DeviceObject);
          USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, v10, 1);
          if ( v104 != 5 )
          {
            USBPORT_StopDevice(DeviceObject);
            USBPORT_DeregisterDeviceInterface(DeviceExtension);
          }
          v57 = *((_QWORD *)DeviceExtension + 137);
          if ( *(_DWORD *)(v57 + 32) >= 0x12Cu )
          {
            v58 = *(void (__fastcall **)(_QWORD))(v57 + 880);
            if ( v58 )
              v58(*((_QWORD *)DeviceExtension + 136));
          }
          LOBYTE(v56) = 1;
          Irp->IoStatus.Status = 0;
          Status = USBPORT_PassIrp((int)DeviceObject, 0, 0, v56, 1, 1, Irp, 0LL);
          USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (_BYTE *)DeviceExtension + 688, 1);
          v59 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v59 + 5) )
          {
            v60 = *((_QWORD *)v59 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v59 + 6) & *((_DWORD *)v59 + 8));
            *(_DWORD *)v60 = 1349804407;
            *(_QWORD *)(v60 + 8) = 0LL;
            *(_QWORD *)(v60 + 16) = 0LL;
            *(_QWORD *)(v60 + 24) = DeviceObject;
          }
          KeWaitForSingleObject(DeviceExtension + 186, Suspended, 0, 0, 0LL);
          v61 = DeviceObject->DeviceExtension;
          if ( *((_QWORD *)v61 + 5) )
          {
            v62 = *((_QWORD *)v61 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v61 + 6) & *((_DWORD *)v61 + 8));
            *(_DWORD *)v62 = 1146118519;
            *(_QWORD *)(v62 + 8) = 0LL;
            *(_QWORD *)(v62 + 16) = 0LL;
            *(_QWORD *)(v62 + 24) = DeviceObject;
          }
          USBPORT_SetHcPnpState(DeviceObject, 8LL, 101LL);
          v63 = (void *)*((_QWORD *)DeviceExtension + 628);
          if ( v63 )
          {
            IoUninitializeWorkItem(*((PIO_WORKITEM *)DeviceExtension + 628));
            ExFreePoolWithTag(v63, 0x70627375u);
            *((_QWORD *)DeviceExtension + 628) = 0LL;
          }
          v64 = (void *)*((_QWORD *)DeviceExtension + 747);
          if ( v64 )
          {
            ExFreePoolWithTag(v64, 0x70627375u);
            *((_QWORD *)DeviceExtension + 747) = 0LL;
          }
          USBPORT_RuntimePMContextFree(DeviceObject);
          v67 = *((_QWORD *)DeviceExtension + 653);
          if ( v67 )
          {
            LOBYTE(v66) = 1;
            LOBYTE(v65) = 1;
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v67, v65, v66, 0LL);
          }
          USBPORT_LogFree(v67, DeviceExtension + 6);
          IoDetachDevice(*((PDEVICE_OBJECT *)DeviceExtension + 129));
          v68 = (void *)*((_QWORD *)DeviceExtension + 658);
          if ( v68 )
            ExFreePoolWithTag(v68, 0x70627375u);
          IoDeleteDevice(DeviceObject);
          return Status;
        }
        v41 = v40 - 1;
        if ( v41 )
        {
          v42 = v41 - 1;
          if ( v42 )
          {
            if ( v42 != 1 )
              goto LABEL_12;
            Irp->IoStatus.Status = 0;
            v43 = DeviceObject->DeviceExtension;
            if ( !*((_QWORD *)v43 + 5) )
              goto LABEL_12;
            v44 = *((_QWORD *)v43 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v43 + 6) & *((_DWORD *)v43 + 8));
            *(_DWORD *)v44 = 1886679921;
          }
          else
          {
            USBPORT_SetHcPnpState(DeviceObject, 3LL, 102LL);
            v45 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 6u);
            v46 = (_QWORD *)v45;
            if ( v45 )
            {
              USBPORT_RootHub_RemoveDevice(DeviceObject, v45);
              USBPORT_DerefRootHubPdo((__int64)DeviceObject, v46, 6);
            }
            USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, v10, 1);
            v10 = 0LL;
            USBPORT_StopDevice(DeviceObject);
            Irp->IoStatus.Status = 0;
            v47 = DeviceObject->DeviceExtension;
            if ( !*((_QWORD *)v47 + 5) )
              goto LABEL_12;
            v44 = *((_QWORD *)v47 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v47 + 6) & *((_DWORD *)v47 + 8));
            *(_DWORD *)v44 = 1347376211;
          }
        }
        else
        {
          Irp->IoStatus.Status = 0;
          v48 = DeviceObject->DeviceExtension;
          if ( !*((_QWORD *)v48 + 5) )
            goto LABEL_12;
          v44 = *((_QWORD *)v48 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v48 + 6) & *((_DWORD *)v48 + 8));
          *(_DWORD *)v44 = 1986884195;
        }
      }
      else
      {
        Irp->IoStatus.Status = 0;
        v69 = DeviceObject->DeviceExtension;
        if ( !*((_QWORD *)v69 + 5) )
          goto LABEL_12;
        v44 = *((_QWORD *)v69 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v69 + 6) & *((_DWORD *)v69 + 8));
        *(_DWORD *)v44 = 1986884209;
      }
    }
    *(_QWORD *)(v44 + 8) = 0LL;
    *(_QWORD *)(v44 + 16) = DeviceExtension[16];
    *(_QWORD *)(v44 + 24) = 0LL;
    goto LABEL_12;
  }
  v12 = v11 - 7;
  if ( !v12 )
  {
    if ( CurrentStackLocation->Parameters.Read.Length )
      goto LABEL_12;
    Information = (unsigned int *)Irp->IoStatus.Information;
    v103 = 0LL;
    v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeviceExtension + 131);
    v24 = (KSPIN_LOCK *)(DeviceExtension + 262);
    if ( *((_QWORD *)DeviceExtension + 130) )
    {
      KeReleaseSpinLock(v24, v23);
      v25 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 130) + 64LL);
      USBPORT_AssertSig(v25, *(_DWORD *)v25, 0x4F445052u);
      if ( !*(_QWORD *)(v25 + 1024) )
      {
        RootHubDeviceHandle = USBPORT_CreateRootHubDeviceHandle(*((_QWORD *)DeviceExtension + 130));
        if ( RootHubDeviceHandle < 0 )
          goto LABEL_32;
      }
    }
    else
    {
      KeReleaseSpinLock(v24, v23);
      v37 = USBPORT_CreateRootHubPdo(DeviceObject, &v108);
      v26 = 3221225472LL;
      RootHubDeviceHandle = v37;
      if ( (v37 & 0xC0000000) == 0xC0000000 )
        goto LABEL_32;
      USBPORT_SetRootHubPdo(DeviceObject, v108);
    }
    v27 = 16;
    if ( !Information || !*Information )
    {
LABEL_29:
      Size = v27;
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v27, 0x70627375u);
      v29 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, Size);
        v103 = (unsigned __int64)v29;
        *(_DWORD *)v29 = 1;
        v29[1] = *((_QWORD *)DeviceExtension + 130);
        ObfReferenceObject(*((PVOID *)DeviceExtension + 130));
        if ( Information && *Information )
        {
          *(_DWORD *)v29 = *Information + 1;
          memmove(v29 + 2, Information + 2, 8LL * *Information);
        }
        RootHubDeviceHandle = 0;
      }
      else
      {
        RootHubDeviceHandle = -1073741670;
      }
      goto LABEL_32;
    }
    if ( 8 * *Information + 16 >= 0x10 )
    {
      v27 = 8 * *Information + 16;
      goto LABEL_29;
    }
    RootHubDeviceHandle = -1073741675;
LABEL_32:
    if ( Information )
      ExFreePoolWithTag(Information, 0);
    if ( RootHubDeviceHandle >= 0 )
    {
      USBPORT_SetHcPnpState(DeviceObject, (unsigned int)DeviceExtension[16], 105LL);
      Irp->IoStatus.Information = v103;
      Irp->IoStatus.Status = RootHubDeviceHandle;
      goto LABEL_12;
    }
    USBPORT_Core_IoCompleteIrp(v26, Irp, (__int64)v10, RootHubDeviceHandle, 0LL);
    USBPORT_SetHcPnpState(DeviceObject, (unsigned int)DeviceExtension[16], 104LL);
    return RootHubDeviceHandle;
  }
  v13 = v12 - 2;
  if ( !(_DWORD)v13 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext && WORD1(SecurityContext->SecurityQos) && LOWORD(SecurityContext->SecurityQos) >= 0x40u )
    {
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v19 = Irp->Tail.Overlay.CurrentStackLocation;
      LOBYTE(v20) = 1;
      *(_OWORD *)&v19[-1].MajorFunction = *(_OWORD *)&v19->MajorFunction;
      *(_OWORD *)&v19[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v19->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v19[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v19->Parameters.SetQuota + 6);
      v19[-1].FileObject = v19->FileObject;
      v19[-1].Control = 0;
      v21 = USBPORT_PassIrp((int)DeviceObject, (int)&USBPORT_DeferIrpCompletion, (int)&Event, v20, 1, 1, Irp, v10);
      if ( v21 == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        v21 = Irp->IoStatus.Status;
      }
      if ( v21 >= 0 )
      {
        *(_OWORD *)(DeviceExtension + 111) = *(_OWORD *)&SecurityContext->SecurityQos;
        *(_OWORD *)(DeviceExtension + 115) = *(_OWORD *)&SecurityContext->DesiredAccess;
        *(_OWORD *)(DeviceExtension + 119) = *(_OWORD *)&SecurityContext[1].AccessState;
        *(_OWORD *)(DeviceExtension + 123) = *(_OWORD *)&SecurityContext[2].SecurityQos;
      }
    }
    else
    {
      v21 = -1073741823;
    }
    USBPORT_Core_IoCompleteIrp(v13, Irp, (__int64)v10, v21, 0LL);
    return v21;
  }
  v14 = v13 - 11;
  if ( v14 )
  {
    v15 = v14 - 2;
    if ( v15 )
    {
      if ( v15 == 1 )
      {
        v82 = USBPORT_SetHcPnpState(DeviceObject, 5LL, 100LL);
        v83 = DeviceObject->DeviceExtension;
        v84 = v82;
        if ( *((_QWORD *)v83 + 5) )
        {
          v85 = *((_QWORD *)v83 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v83 + 6) & *((_DWORD *)v83 + 8));
          *(_QWORD *)(v85 + 16) = -1LL;
          *(_DWORD *)v85 = 1381196648;
          *(_QWORD *)(v85 + 8) = 0LL;
          *(_QWORD *)(v85 + 24) = 0LL;
        }
        v86 = USBPORT_RefRootHubPdo((__int64)DeviceObject, 0xAu);
        v87 = (_QWORD *)v86;
        if ( v86 )
        {
          USBPORT_SetRhPnpState(v86, 4LL, 100LL);
          USBPORT_DerefRootHubPdo((__int64)DeviceObject, v87, 10);
        }
        if ( v84 != 3 )
        {
          USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, v10, 1);
          v10 = 0LL;
          USBPORT_StopDevice(DeviceObject);
        }
        USBPORT_DeregisterDeviceInterface(DeviceExtension);
      }
      goto LABEL_12;
    }
    memset(&v100, 0, sizeof(v100));
    Options = CurrentStackLocation->Parameters.Create.Options;
    KeInitializeEvent(&v100, NotificationEvent, 0);
    LOBYTE(v88) = 1;
    Status = USBPORT_PassIrp((int)DeviceObject, (int)&USBPORT_DeferIrpCompletion, (int)&v100, v88, 1, 1, Irp, v10);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&v100, Executive, 0, 0, 0LL);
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
          v90 = Flags & 0xFFFFDFFF;
        else
          v90 = Flags | 0x2000;
        DeviceObject->Flags = v90;
      }
    }
    v91 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v91 + 5) )
    {
      v36 = *((_QWORD *)v91 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v91 + 6) & *((_DWORD *)v91 + 8));
      *(_DWORD *)v36 = 1869509988;
      *(_QWORD *)(v36 + 8) = 0LL;
      *(_QWORD *)(v36 + 16) = DeviceExtension[16];
      *(_QWORD *)(v36 + 24) = Status;
    }
    goto LABEL_49;
  }
  if ( (DeviceExtension[419] & 0x40) != 0 )
  {
    v92 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v92 + 5) )
    {
      v93 = *((_QWORD *)v92 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v92 + 6) & *((_DWORD *)v92 + 8));
      *(_DWORD *)v93 = 558253136;
      *(_QWORD *)(v93 + 8) = 0LL;
      *(_QWORD *)(v93 + 16) = 0LL;
      *(_QWORD *)(v93 + 24) = DeviceObject;
    }
    Irp->IoStatus.Information |= 4uLL;
  }
  else
  {
    if ( (DeviceExtension[332] & 0x10) == 0 )
      goto LABEL_53;
    v94 = DeviceObject->DeviceExtension;
    if ( *((_QWORD *)v94 + 5) )
    {
      v95 = *((_QWORD *)v94 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v94 + 6) & *((_DWORD *)v94 + 8));
      *(_DWORD *)v95 = 558124370;
      *(_QWORD *)(v95 + 8) = 0LL;
      *(_QWORD *)(v95 + 16) = 0LL;
      *(_QWORD *)(v95 + 24) = DeviceObject;
    }
    Irp->IoStatus.Information |= 8uLL;
  }
  Irp->IoStatus.Status = 0;
LABEL_53:
  if ( *((_BYTE *)DeviceExtension + 2096) )
  {
    memset(&v101, 0, sizeof(v101));
    KeInitializeEvent(&v101, NotificationEvent, 0);
    LOBYTE(v96) = 1;
    v97 = USBPORT_PassIrp((int)DeviceObject, (int)&USBPORT_DeferIrpCompletion, (int)&v101, v96, 1, 1, Irp, v10);
    v21 = v97;
    if ( v97 == 259 )
    {
      KeWaitForSingleObject(&v101, Executive, 0, 0, 0LL);
      v21 = Irp->IoStatus.Status;
    }
    if ( v21 >= 0 )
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
    USBPORT_Core_IoCompleteIrp(v98, Irp, (__int64)v10, v21, Irp->IoStatus.Information);
    return v21;
  }
LABEL_12:
  v16 = (PDEVICE_OBJECT *)DeviceObject->DeviceExtension;
  if ( *(_DWORD *)v16 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)DeviceObject->DeviceExtension, 0x4F444648uLL, 0LL);
  ++Irp->Tail.Overlay.CurrentStackLocation;
  ++Irp->CurrentLocation;
  if ( v10 )
  {
    USBPORT_Core_GetIoRequestFromObject(v10[2], (__int64)Irp);
    USBPORT_Core_FreeIoRequest(v10);
  }
  return IofCallDriver(v16[129], Irp);
}
