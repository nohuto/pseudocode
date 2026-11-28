/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C0010690
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C0009614 (USBPORT_GetRootHubPdoExt.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0009EA4 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C000B4DC (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000C8A0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C0010434 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     USBPORT_EndpointFromHandle @ 0x1C001B024 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0025690 (USBPORT_DereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BB54 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C82C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_Ev_Rh_IntrEp_Dpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        ULONG_PTR SystemArgument1,
        _QWORD *SystemArgument2)
{
  ULONG_PTR v7; // rbx
  _DWORD *RootHubPdoExt; // rax
  __int64 v9; // r8
  _DWORD *v10; // rsi
  __int64 v11; // rdx
  ULONG_PTR v12; // r13
  KIRQL v13; // al
  __int64 v14; // rdi
  KIRQL v15; // r13
  KIRQL v16; // di
  int v17; // r8d
  const wchar_t *v18; // rdx
  __int64 v19; // rcx
  __int16 v20; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+48h] [rbp-60h] BYREF
  __int64 v24; // [rsp+50h] [rbp-58h]
  __int64 v25; // [rsp+58h] [rbp-50h]

  TimeStampInMicroSeconds = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v24 = 0LL;
    v25 = 0LL;
  }
  v7 = DeferredContext[8];
  USBPORT_AssertSig(v7);
  RootHubPdoExt = USBPORT_GetRootHubPdoExt((__int64)DeferredContext);
  v9 = DeferredContext[8];
  v10 = RootHubPdoExt;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 1129333874;
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = RootHubPdoExt;
  }
  if ( RootHubPdoExt )
  {
    v12 = USBPORT_EndpointFromHandle(SystemArgument1);
    USBPORT_AssertSig(v12);
    v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_DWORD *)(v12 + 504) == 3 )
      *(_DWORD *)(v12 + 504) = 2;
    v14 = *(_QWORD *)(v7 + 4856);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v13);
    if ( v14 != v7 + 4856 && (*(_DWORD *)(v7 + 1320) & 0x10) != 0 && !_InterlockedCompareExchange(v10 + 278, 1, 0) )
      USBPORT_FlushRhCallbacks(DeferredContext);
    USBPORT_Rh_IntrEp_Worker(DeferredContext, v12);
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1056));
    if ( *(_QWORD *)(v7 + 4856) != v7 + 4856 )
    {
      USBPORT_AssertSig(v7);
      if ( (*(_DWORD *)(v7 + 1676) & 0x40) == 0 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4784));
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v7 + 1096) + 440LL))(*(_QWORD *)(v7 + 1088));
        *(_DWORD *)(v7 + 1328) |= 0x400u;
        KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4784), v16);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v15);
    USBPORT_DereferenceEndpoint(DeferredContext, SystemArgument1);
    USBPORT_Core_GetIoRequestFromObject(SystemArgument2[2], (__int64)SystemArgument2);
    USBPORT_Core_FreeIoRequest((__int64)SystemArgument2);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v24 = USBPort_GetTimeStampInMicroSeconds();
      v18 = L"RHINTREP";
      v25 = v24 - TimeStampInMicroSeconds;
      v19 = 0x7FFFLL;
      do
      {
        if ( !*v18 )
          break;
        ++v18;
        --v19;
      }
      while ( v19 );
      if ( v19 )
        v20 = 0x7FFF - v19;
      else
        v20 = 0;
      if ( v19 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)DeferredContext,
          (unsigned int)&TimeStampInMicroSeconds,
          v17,
          (unsigned int)L"RHINTREP",
          (unsigned __int16)(2 * v20));
    }
  }
  else
  {
    USBPORT_Core_GetIoRequestFromObject(SystemArgument2[2], (__int64)SystemArgument2);
    USBPORT_Core_FreeIoRequest((__int64)SystemArgument2);
  }
}
