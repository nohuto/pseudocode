/*
 * XREFs of USBPORT_FdoPnP @ 0x1C000C0A0
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C000B560 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_WmiRegisterLog @ 0x1C00087B0 (USBPORT_WmiRegisterLog.c)
 *     USBPORT_SetRootHubPdo @ 0x1C0008854 (USBPORT_SetRootHubPdo.c)
 *     USBPORT_SetRhPnpState @ 0x1C00097A8 (USBPORT_SetRhPnpState.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C000A264 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_SetHcPnpState @ 0x1C000A304 (USBPORT_SetHcPnpState.c)
 *     USBPORT_PassIrp @ 0x1C000B378 (USBPORT_PassIrp.c)
 *     USBPORT_RefRootHubPdo @ 0x1C000B458 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C000B500 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C000C5B0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C000C720 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0020298 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_DeferredStartDevice @ 0x1C00207B0 (USBPORT_DeferredStartDevice.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C0020B60 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0021D70 (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_StopDevice @ 0x1C003125C (USBPORT_StopDevice.c)
 *     USBPORT_ClearBusContextList @ 0x1C0033E90 (USBPORT_ClearBusContextList.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C0036E68 (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0037030 (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C0037C7C (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0038320 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_LogFree @ 0x1C003EFDC (USBPORT_LogFree.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C003F938 (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_RuntimePMContextFree @ 0x1C00402D4 (USBPORT_RuntimePMContextFree.c)
 */

NTSTATUS __fastcall USBPORT_FdoPnP(_DEVICE_OBJECT *Object, PIRP Irp)
{
  ULONG_PTR DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v6; // rcx
  int MinorFunction; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r15
  int v11; // eax
  unsigned int *Information; // r12
  unsigned __int64 v13; // r13
  KIRQL v14; // al
  KSPIN_LOCK *v15; // rcx
  __int64 v16; // rcx
  int RootHubPdo; // edi
  _QWORD *PoolWithTag; // rax
  _QWORD *v19; // rdi
  ULONG_PTR v20; // rbx
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  _IO_STACK_LOCATION *v23; // rax
  NTSTATUS Status; // ebp
  void *v25; // rdx
  __int64 v26; // rcx
  NTSTATUS started; // r13d
  int v28; // r8d
  __int64 v29; // rcx
  __int64 v30; // rcx
  ULONG_PTR v31; // rdi
  void *v32; // r8
  __int64 v33; // rcx
  void *v34; // rdx
  __int64 v35; // rcx
  KIRQL v36; // al
  KSPIN_LOCK *v37; // rcx
  ULONG_PTR v38; // rdi
  void *v39; // rdx
  __int64 v40; // rcx
  void *v41; // rdx
  __int64 v42; // rcx
  void *v43; // rdx
  __int64 v44; // rcx
  void *v45; // rdx
  __int64 v46; // rax
  __int64 v47; // r8
  _QWORD *v48; // rdi
  void *v49; // rdx
  void *v50; // rdx
  void *v51; // rdx
  int v52; // eax
  void *v53; // r8
  int v54; // r13d
  __int64 v55; // rdx
  __int64 v56; // rax
  __int64 v57; // r8
  _QWORD *v58; // rdi
  int v59; // eax
  void *v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rax
  _DEVICE_OBJECT *v63; // rdi
  ULONG_PTR v64; // r13
  __int64 v65; // r8
  void *v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rax
  void (__fastcall *v69)(_QWORD); // rax
  NTSTATUS v70; // eax
  __int64 v71; // r8
  NTSTATUS v72; // esi
  void *v73; // r8
  __int64 v74; // rdx
  void *v75; // r9
  __int64 v76; // rcx
  void *v77; // rdi
  void *v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  void *v81; // rcx
  int RootHubDeviceHandle; // eax
  unsigned int v83; // eax
  void *v84; // rdx
  void *v85; // rdx
  __int64 v86; // rcx
  void *v87; // rdx
  __int64 v88; // rcx
  NTSTATUS v89; // eax
  __int64 v90; // rcx
  int v91; // edi
  struct _KEVENT Objecta; // [rsp+40h] [rbp-98h] BYREF
  struct _KEVENT v93; // [rsp+58h] [rbp-80h] BYREF
  struct _KEVENT v94; // [rsp+70h] [rbp-68h] BYREF
  struct _KEVENT Event; // [rsp+88h] [rbp-50h] BYREF
  size_t Size; // [rsp+E0h] [rbp+8h]
  int Sizea; // [rsp+E0h] [rbp+8h]
  unsigned int Sizeb; // [rsp+E0h] [rbp+8h]
  __int64 v99; // [rsp+F0h] [rbp+18h]

  DeviceExtension = (ULONG_PTR)Object->DeviceExtension;
  if ( *(_DWORD *)DeviceExtension != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeviceExtension, 0x4F444648uLL, 0LL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *(_QWORD *)(DeviceExtension + 40) )
  {
    v6 = *(_QWORD *)(DeviceExtension + 40)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 24)) & *(_DWORD *)(DeviceExtension + 32));
    *(_DWORD *)v6 = 1349406822;
    *(_QWORD *)(v6 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  *(_DWORD *)(DeviceExtension + 68) = MinorFunction;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(DeviceExtension + 72), 1u) + 1) & 0xF)
           + DeviceExtension
           + 76) = MinorFunction;
  v8 = USBPORT_Core_AllocIoRequest(Object, Irp, 1886285894LL);
  v10 = v8;
  if ( !v8 )
  {
    USBPORT_Core_IoCompleteIrp(v9, Irp, 0LL, -1073741670, 0LL);
    return -1073741670;
  }
  if ( *(_DWORD *)(DeviceExtension + 64) == 7 )
  {
    USBPORT_Core_IoCompleteIrp(v9, Irp, v8, -1073741738, 0LL);
    return -1073741738;
  }
  v11 = CurrentStackLocation->MinorFunction;
  if ( v11 == 8 )
  {
LABEL_21:
    v20 = (ULONG_PTR)Object->DeviceExtension;
    if ( *(_DWORD *)v20 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v20, 0x4F444648uLL, 0LL);
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    if ( v10 )
    {
      USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v10 + 16), Irp);
      USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v10 + 16), v10, 0LL);
    }
    return IofCallDriver(*(PDEVICE_OBJECT *)(v20 + 1032), Irp);
  }
  if ( v11 == 9 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext && WORD1(SecurityContext->SecurityQos) && LOWORD(SecurityContext->SecurityQos) >= 0x40u )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v23 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v23[-1].MajorFunction = *(_OWORD *)&v23->MajorFunction;
      *(_OWORD *)&v23[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v23->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v23[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v23->Parameters.SetQuota + 6);
      v23[-1].FileObject = v23->FileObject;
      v23[-1].Control = 0;
      Status = USBPORT_PassIrp(
                 (__int64)Object,
                 (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                 &Event,
                 1,
                 1,
                 1,
                 Irp,
                 v10);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = Irp->IoStatus.Status;
      }
      if ( Status >= 0 )
      {
        *(_OWORD *)(DeviceExtension + 444) = *(_OWORD *)&SecurityContext->SecurityQos;
        *(_OWORD *)(DeviceExtension + 460) = *(_OWORD *)&SecurityContext->DesiredAccess;
        *(_OWORD *)(DeviceExtension + 476) = *(_OWORD *)&SecurityContext[1].AccessState;
        *(_OWORD *)(DeviceExtension + 492) = *(_OWORD *)&SecurityContext[2].SecurityQos;
      }
    }
    else
    {
      Status = -1073741823;
    }
    USBPORT_Core_IoCompleteIrp(v9, Irp, v10, Status, 0LL);
    return Status;
  }
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
      v25 = Object->DeviceExtension;
      if ( *((_QWORD *)v25 + 5) )
      {
        v26 = *((_QWORD *)v25 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v25 + 6) & *((_DWORD *)v25 + 8));
        *(_DWORD *)v26 = 728921203;
        *(_QWORD *)(v26 + 8) = 0LL;
        *(_QWORD *)(v26 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v26 + 24) = Irp;
      }
      KeInitializeEvent(&Objecta, NotificationEvent, 0);
      started = USBPORT_PassIrp(
                  (__int64)Object,
                  (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_FdoStart_Complete,
                  &Objecta,
                  1,
                  1,
                  1,
                  Irp,
                  v10);
      if ( started == 259 )
      {
        KeWaitForSingleObject(&Objecta, Executive, 0, 0, 0LL);
        started = Irp->IoStatus.Status;
      }
      if ( *(_DWORD *)(DeviceExtension + 64) == 1 )
      {
        v32 = Object->DeviceExtension;
        if ( *((_QWORD *)v32 + 5) )
        {
          v33 = *((_QWORD *)v32 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v32 + 6) & *((_DWORD *)v32 + 8));
          *(_DWORD *)v33 = 1934377540;
          *(_QWORD *)(v33 + 8) = 0LL;
          *(_QWORD *)(v33 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v33 + 24) = started;
        }
        USBPORT_SetHcPnpState((__int64)Object, 1, 103);
        goto LABEL_43;
      }
      if ( (started & 0xC0000000) == 0xC0000000 )
      {
        v34 = Object->DeviceExtension;
        if ( *((_QWORD *)v34 + 5) )
        {
          v35 = *((_QWORD *)v34 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v34 + 6) & *((_DWORD *)v34 + 8));
          *(_DWORD *)v35 = 558658675;
          *(_QWORD *)(v35 + 8) = 0LL;
          *(_QWORD *)(v35 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v35 + 24) = started;
        }
        goto LABEL_59;
      }
      started = USBPORT_DeferredStartDevice(Object);
      if ( started < 0 )
      {
LABEL_59:
        USBPORT_SetHcPnpState((__int64)Object, 2, 103);
        goto LABEL_44;
      }
      if ( *(_DWORD *)(DeviceExtension + 64) != 3 )
      {
        v28 = 103;
        v29 = (__int64)Object;
LABEL_42:
        USBPORT_SetHcPnpState(v29, 1, v28);
        USBPORT_RegisterAndEnableDeviceInterface(
          DeviceExtension,
          *(_QWORD *)(DeviceExtension + 1024),
          &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
        USBPORT_CreateLegacyFdoSymbolicLink(Object);
        USBPORT_WmiRegisterLog(Object);
LABEL_43:
        started = 0;
        goto LABEL_44;
      }
      v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
      v37 = (KSPIN_LOCK *)(DeviceExtension + 1048);
      if ( *(_QWORD *)(DeviceExtension + 1040) )
      {
        KeReleaseSpinLock(v37, v36);
        v38 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
        USBPORT_AssertSig(v38);
        if ( !*(_QWORD *)(v38 + 1024) )
          started = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
      }
      else
      {
        KeReleaseSpinLock(v37, v36);
        v39 = Object->DeviceExtension;
        started = 0;
        if ( *((_QWORD *)v39 + 5) )
        {
          v40 = *((_QWORD *)v39 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v39 + 6) & *((_DWORD *)v39 + 8));
          *(_DWORD *)v40 = 827551827;
          *(_QWORD *)(v40 + 8) = 0LL;
          *(_QWORD *)(v40 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v40 + 24) = 0LL;
        }
      }
      v41 = Object->DeviceExtension;
      if ( *((_QWORD *)v41 + 5) )
      {
        v42 = *((_QWORD *)v41 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v41 + 6) & *((_DWORD *)v41 + 8));
        *(_DWORD *)v42 = 844329043;
        *(_QWORD *)(v42 + 8) = 0LL;
        *(_QWORD *)(v42 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v42 + 24) = started;
      }
      v28 = 106;
      v29 = (__int64)Object;
      if ( started >= 0 )
        goto LABEL_42;
      USBPORT_SetHcPnpState((__int64)Object, 2, 106);
LABEL_44:
      USBPORT_Core_IoCompleteIrp(v30, Irp, v10, started, 0LL);
      return started;
    case 1u:
      Irp->IoStatus.Status = 0;
      v50 = Object->DeviceExtension;
      if ( !*((_QWORD *)v50 + 5) )
        goto LABEL_21;
      v44 = *((_QWORD *)v50 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v50 + 6) & *((_DWORD *)v50 + 8));
      *(_DWORD *)v44 = 1986884209;
      goto LABEL_71;
    case 2u:
      v59 = USBPORT_SetHcPnpState((__int64)Object, 7, 101);
      v60 = Object->DeviceExtension;
      Sizea = v59;
      if ( *((_QWORD *)v60 + 5) )
      {
        v61 = *((_QWORD *)v60 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v60 + 6) & *((_DWORD *)v60 + 8));
        *(_DWORD *)v61 = 1297245032;
        *(_QWORD *)(v61 + 8) = 0LL;
        *(_QWORD *)(v61 + 16) = 0LL;
        *(_QWORD *)(v61 + 24) = v59;
      }
      if ( v59 == 5 )
      {
        USBPORT_SetRootHubPdo((__int64)Object, 0LL);
      }
      else
      {
        v62 = USBPORT_RefRootHubPdo((__int64)Object, 0xBu);
        v63 = (_DEVICE_OBJECT *)v62;
        if ( v62 )
        {
          v64 = *(_QWORD *)(v62 + 64);
          USBPORT_AssertSig(v64);
          if ( (unsigned int)USBPORT_SetRhPnpState((__int64)v63, 7, 101) != 5 )
          {
            if ( Sizea == 1 )
              USBPORT_StopRootHubPdo(Object);
            USBPORT_DeregisterDeviceInterface(v64);
          }
          USBPORT_RootHub_RemoveDevice(Object, v63);
          v66 = *(void **)(v64 + 1080);
          if ( v66 )
          {
            ExFreePoolWithTag(v66, 0x70627375u);
            *(_QWORD *)(v64 + 1080) = 0LL;
          }
          LOBYTE(v65) = 1;
          USBPORT_Core_DecIoRequestCount(v63, v64 + 688, v65);
          KeWaitForSingleObject((PVOID)(v64 + 744), Executive, 0, 0, 0LL);
          USBPORT_SetRhPnpState((__int64)v63, 8, 101);
          USBPORT_DerefRootHubPdo((__int64)Object, v63, 11);
          USBPORT_SetRootHubPdo((__int64)Object, 0LL);
          IoDeleteDevice(v63);
        }
      }
      USBPORT_ClearBusContextList(Object);
      LOBYTE(v67) = 1;
      USBPORT_Core_DecIoRequestCount(Object, v10, v67);
      if ( Sizea != 5 )
      {
        USBPORT_StopDevice(Object);
        USBPORT_DeregisterDeviceInterface(DeviceExtension);
      }
      v68 = *(_QWORD *)(DeviceExtension + 1096);
      if ( *(_DWORD *)(v68 + 32) >= 0x12Cu )
      {
        v69 = *(void (__fastcall **)(_QWORD))(v68 + 880);
        if ( v69 )
          v69(*(_QWORD *)(DeviceExtension + 1088));
      }
      Irp->IoStatus.Status = 0;
      v70 = USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, 0LL);
      LOBYTE(v71) = 1;
      v72 = v70;
      USBPORT_Core_DecIoRequestCount(Object, DeviceExtension + 688, v71);
      v73 = Object->DeviceExtension;
      if ( *((_QWORD *)v73 + 5) )
      {
        v74 = *((_QWORD *)v73 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v73 + 6) & *((_DWORD *)v73 + 8));
        *(_DWORD *)v74 = 1349804407;
        *(_QWORD *)(v74 + 8) = 0LL;
        *(_QWORD *)(v74 + 16) = 0LL;
        *(_QWORD *)(v74 + 24) = Object;
      }
      KeWaitForSingleObject((PVOID)(DeviceExtension + 744), Suspended, 0, 0, 0LL);
      v75 = Object->DeviceExtension;
      if ( *((_QWORD *)v75 + 5) )
      {
        v76 = *((_QWORD *)v75 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v75 + 6) & *((_DWORD *)v75 + 8));
        *(_DWORD *)v76 = 1146118519;
        *(_QWORD *)(v76 + 8) = 0LL;
        *(_QWORD *)(v76 + 16) = 0LL;
        *(_QWORD *)(v76 + 24) = Object;
      }
      USBPORT_SetHcPnpState((__int64)Object, 8, 101);
      v77 = *(void **)(DeviceExtension + 5024);
      if ( v77 )
      {
        IoUninitializeWorkItem(*(PIO_WORKITEM *)(DeviceExtension + 5024));
        ExFreePoolWithTag(v77, 0x70627375u);
        *(_QWORD *)(DeviceExtension + 5024) = 0LL;
      }
      v78 = *(void **)(DeviceExtension + 5976);
      if ( v78 )
      {
        ExFreePoolWithTag(v78, 0x70627375u);
        *(_QWORD *)(DeviceExtension + 5976) = 0LL;
      }
      USBPORT_RuntimePMContextFree(Object);
      v80 = *(_QWORD *)(DeviceExtension + 5224);
      if ( v80 )
      {
        LOBYTE(v79) = 1;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v80, 1LL, v79, 0LL);
      }
      USBPORT_LogFree(v80, DeviceExtension + 24);
      IoDetachDevice(*(PDEVICE_OBJECT *)(DeviceExtension + 1032));
      v81 = *(void **)(DeviceExtension + 5264);
      if ( v81 )
        ExFreePoolWithTag(v81, 0x70627375u);
      IoDeleteDevice(Object);
      return v72;
    case 3u:
      Irp->IoStatus.Status = 0;
      v51 = Object->DeviceExtension;
      if ( !*((_QWORD *)v51 + 5) )
        goto LABEL_21;
      v44 = *((_QWORD *)v51 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v51 + 6) & *((_DWORD *)v51 + 8));
      *(_DWORD *)v44 = 1986884195;
      goto LABEL_71;
    case 4u:
      USBPORT_SetHcPnpState((__int64)Object, 3, 102);
      v46 = USBPORT_RefRootHubPdo((__int64)Object, 6u);
      v48 = (_QWORD *)v46;
      if ( v46 )
      {
        USBPORT_RootHub_RemoveDevice(Object, v46);
        USBPORT_DerefRootHubPdo((__int64)Object, v48, 6);
      }
      LOBYTE(v47) = 1;
      USBPORT_Core_DecIoRequestCount(Object, v10, v47);
      v10 = 0LL;
      USBPORT_StopDevice(Object);
      Irp->IoStatus.Status = 0;
      v49 = Object->DeviceExtension;
      if ( !*((_QWORD *)v49 + 5) )
        goto LABEL_21;
      v44 = *((_QWORD *)v49 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v49 + 6) & *((_DWORD *)v49 + 8));
      *(_DWORD *)v44 = 1347376211;
      goto LABEL_71;
    case 5u:
      Irp->IoStatus.Status = 0;
      v43 = Object->DeviceExtension;
      if ( !*((_QWORD *)v43 + 5) )
        goto LABEL_21;
      v44 = *((_QWORD *)v43 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v43 + 6) & *((_DWORD *)v43 + 8));
      *(_DWORD *)v44 = 1886679921;
      goto LABEL_71;
    case 6u:
      Irp->IoStatus.Status = 0;
      v45 = Object->DeviceExtension;
      if ( !*((_QWORD *)v45 + 5) )
        goto LABEL_21;
      v44 = *((_QWORD *)v45 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v45 + 6) & *((_DWORD *)v45 + 8));
      *(_DWORD *)v44 = 1886679907;
LABEL_71:
      *(_QWORD *)(v44 + 8) = 0LL;
      *(_QWORD *)(v44 + 16) = *(int *)(DeviceExtension + 64);
      *(_QWORD *)(v44 + 24) = 0LL;
      goto LABEL_21;
    case 7u:
      if ( CurrentStackLocation->Parameters.Read.Length )
        goto LABEL_21;
      Information = (unsigned int *)Irp->IoStatus.Information;
      v13 = 0LL;
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
      v15 = (KSPIN_LOCK *)(DeviceExtension + 1048);
      if ( *(_QWORD *)(DeviceExtension + 1040) )
      {
        KeReleaseSpinLock(v15, v14);
        v31 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
        USBPORT_AssertSig(v31);
        if ( !*(_QWORD *)(v31 + 1024) )
        {
          RootHubDeviceHandle = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
          RootHubPdo = RootHubDeviceHandle;
          if ( RootHubDeviceHandle < 0 )
            goto LABEL_17;
        }
      }
      else
      {
        KeReleaseSpinLock(v15, v14);
        RootHubPdo = USBPORT_CreateRootHubPdo((_DWORD)Object);
        if ( (RootHubPdo & 0xC0000000) == 0xC0000000 )
          goto LABEL_17;
        USBPORT_SetRootHubPdo((__int64)Object, v99);
      }
      LODWORD(v16) = 16;
      if ( !Information || !*Information )
        goto LABEL_14;
      v83 = 8 * *Information + 16;
      v16 = 0xFFFFFFFFLL;
      if ( v83 >= 0x10 )
        v16 = v83;
      RootHubPdo = 8 * *Information >= 0xFFFFFFF0 ? 0xC0000095 : 0;
      if ( v83 >= 0x10 )
      {
LABEL_14:
        Size = (unsigned int)v16;
        PoolWithTag = ExAllocatePoolWithTag(PagedPool, (unsigned int)v16, 0x70627375u);
        v19 = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, Size);
          *(_DWORD *)v19 = 1;
          v13 = (unsigned __int64)v19;
          v19[1] = *(_QWORD *)(DeviceExtension + 1040);
          ObfReferenceObject(*(PVOID *)(DeviceExtension + 1040));
          if ( Information && *Information )
          {
            *(_DWORD *)v19 = *Information + 1;
            memmove(v19 + 2, Information + 2, 8LL * *Information);
          }
          RootHubPdo = 0;
        }
        else
        {
          RootHubPdo = -1073741670;
        }
      }
LABEL_17:
      if ( Information )
        ExFreePoolWithTag(Information, 0);
      if ( RootHubPdo >= 0 )
      {
        USBPORT_SetHcPnpState((__int64)Object, *(_DWORD *)(DeviceExtension + 64), 105);
        Irp->IoStatus.Status = RootHubPdo;
        Irp->IoStatus.Information = v13;
        goto LABEL_21;
      }
      USBPORT_Core_IoCompleteIrp(v16, Irp, v10, RootHubPdo, 0LL);
      USBPORT_SetHcPnpState((__int64)Object, *(_DWORD *)(DeviceExtension + 64), 104);
      return RootHubPdo;
    case 0x14u:
      if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
      {
        v85 = Object->DeviceExtension;
        if ( *((_QWORD *)v85 + 5) )
        {
          v86 = *((_QWORD *)v85 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v85 + 6) & *((_DWORD *)v85 + 8));
          *(_DWORD *)v86 = 558253136;
          *(_QWORD *)(v86 + 8) = 0LL;
          *(_QWORD *)(v86 + 16) = 0LL;
          *(_QWORD *)(v86 + 24) = Object;
        }
        Irp->IoStatus.Information |= 4uLL;
      }
      else
      {
        if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) == 0 )
          goto LABEL_47;
        v87 = Object->DeviceExtension;
        if ( *((_QWORD *)v87 + 5) )
        {
          v88 = *((_QWORD *)v87 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v87 + 6) & *((_DWORD *)v87 + 8));
          *(_DWORD *)v88 = 558124370;
          *(_QWORD *)(v88 + 8) = 0LL;
          *(_QWORD *)(v88 + 16) = 0LL;
          *(_QWORD *)(v88 + 24) = Object;
        }
        Irp->IoStatus.Information |= 8uLL;
      }
      Irp->IoStatus.Status = 0;
LABEL_47:
      if ( !*(_BYTE *)(DeviceExtension + 2096) )
        goto LABEL_21;
      KeInitializeEvent(&v94, NotificationEvent, 0);
      v89 = USBPORT_PassIrp(
              (__int64)Object,
              (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
              &v94,
              1,
              1,
              1,
              Irp,
              v10);
      v91 = v89;
      if ( v89 == 259 )
      {
        KeWaitForSingleObject(&v94, Executive, 0, 0, 0LL);
        v91 = Irp->IoStatus.Status;
      }
      if ( v91 >= 0 )
      {
        if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
        {
          Irp->IoStatus.Information |= 4uLL;
        }
        else if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) != 0 )
        {
          Irp->IoStatus.Information |= 8uLL;
        }
      }
      USBPORT_Core_IoCompleteIrp(v90, Irp, v10, v91, Irp->IoStatus.Information);
      return v91;
    case 0x16u:
      Sizeb = CurrentStackLocation->Parameters.Create.Options;
      KeInitializeEvent(&v93, NotificationEvent, 0);
      started = USBPORT_PassIrp(
                  (__int64)Object,
                  (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                  &v93,
                  1,
                  1,
                  1,
                  Irp,
                  v10);
      if ( started == 259 )
      {
        KeWaitForSingleObject(&v93, Executive, 0, 0, 0LL);
        started = Irp->IoStatus.Status;
      }
      if ( started >= 0 && Sizeb - 1 <= 2 )
      {
        if ( CurrentStackLocation->Parameters.SetLock.Lock )
          started = USBPORT_InitializeEmergencyWorkerThread();
        if ( started >= 0 )
        {
          if ( CurrentStackLocation->Parameters.SetLock.Lock )
            _InterlockedIncrement((volatile signed __int32 *)(DeviceExtension + 6072));
          else
            _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6072));
          if ( CurrentStackLocation->Parameters.Create.Options == 2 )
          {
            if ( CurrentStackLocation->Parameters.SetLock.Lock )
              _InterlockedIncrement((volatile signed __int32 *)(DeviceExtension + 6076));
            else
              _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6076));
          }
          if ( *(_DWORD *)(DeviceExtension + 6072) )
            Object->Flags &= ~0x2000u;
          else
            Object->Flags |= 0x2000u;
        }
      }
      v84 = Object->DeviceExtension;
      if ( *((_QWORD *)v84 + 5) )
      {
        v30 = *((_QWORD *)v84 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v84 + 6) & *((_DWORD *)v84 + 8));
        *(_DWORD *)v30 = 1869509988;
        *(_QWORD *)(v30 + 8) = 0LL;
        *(_QWORD *)(v30 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v30 + 24) = started;
      }
      goto LABEL_44;
    case 0x17u:
      v52 = USBPORT_SetHcPnpState((__int64)Object, 5, 100);
      v53 = Object->DeviceExtension;
      v54 = v52;
      if ( *((_QWORD *)v53 + 5) )
      {
        v55 = *((_QWORD *)v53 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v53 + 6) & *((_DWORD *)v53 + 8));
        *(_DWORD *)v55 = 1381196648;
        *(_QWORD *)(v55 + 8) = 0LL;
        *(_QWORD *)(v55 + 16) = -1LL;
        *(_QWORD *)(v55 + 24) = 0LL;
      }
      v56 = USBPORT_RefRootHubPdo((__int64)Object, 0xAu);
      v58 = (_QWORD *)v56;
      if ( v56 )
      {
        USBPORT_SetRhPnpState(v56, 4, 100);
        USBPORT_DerefRootHubPdo((__int64)Object, v58, 10);
      }
      if ( v54 != 3 )
      {
        LOBYTE(v57) = 1;
        USBPORT_Core_DecIoRequestCount(Object, v10, v57);
        v10 = 0LL;
        USBPORT_StopDevice(Object);
      }
      USBPORT_DeregisterDeviceInterface(DeviceExtension);
      goto LABEL_21;
    default:
      goto LABEL_21;
  }
}
