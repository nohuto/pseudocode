/*
 * XREFs of USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000CC90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetRootHubPdoExt @ 0x1C000AF48 (USBPORT_GetRootHubPdoExt.c)
 *     MPRH_EnableIrq @ 0x1C000AFCC (MPRH_EnableIrq.c)
 *     USBPORT_EndpointFromHandle @ 0x1C000BD7C (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Rh_IntrEp_Worker @ 0x1C000D244 (USBPORT_Rh_IntrEp_Worker.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C000DC7C (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0013FF8 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C00142B0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0020C30 (USBPORT_FlushRhCallbacks.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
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
  _DWORD *v10; // rbp
  __int64 v11; // rdx
  ULONG_PTR v12; // r15
  KIRQL v13; // al
  __int64 v14; // rdi
  KIRQL v15; // di
  int v16; // r8d
  const wchar_t *v17; // rdx
  const wchar_t *v18; // r9
  __int64 v19; // rcx
  __int16 v20; // ax
  unsigned __int16 v21; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+50h] [rbp-58h] BYREF
  __int64 v24; // [rsp+58h] [rbp-50h]
  __int64 v25; // [rsp+60h] [rbp-48h]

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
      MPRH_EnableIrq(v7, 1);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1056), v15);
    USBPORT_DereferenceEndpoint(DeferredContext, SystemArgument1);
    USBPORT_Core_GetIoRequestFromObject(SystemArgument2[2], SystemArgument2);
    USBPORT_Core_FreeIoRequest(SystemArgument2);
    if ( EtwPerfLoggingEnabled
      && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
      && TimeStampInMicroSeconds )
    {
      v24 = USBPort_GetTimeStampInMicroSeconds();
      v17 = L"RHINTREP";
      v25 = v24 - TimeStampInMicroSeconds;
      LODWORD(v18) = 0;
      v19 = 0x7FFFLL;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v19;
      }
      while ( v19 );
      if ( v19 )
        v20 = 0x7FFF - v19;
      else
        v20 = 0;
      if ( v19 )
      {
        v21 = 2 * v20;
        v18 = L"RHINTREP";
      }
      else
      {
        v21 = 0;
      }
      if ( v19 )
        USBPORT_EtwWriteCodeExecutionTime(
          (_DWORD)DeferredContext,
          (unsigned int)&TimeStampInMicroSeconds,
          v16,
          (_DWORD)v18,
          v21);
    }
  }
  else
  {
    USBPORT_Core_GetIoRequestFromObject(SystemArgument2[2], SystemArgument2);
    USBPORT_Core_FreeIoRequest(SystemArgument2);
  }
}
