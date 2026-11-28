/*
 * XREFs of USBPORT_AsyncTimerDpc @ 0x1C000A140
 * Callers:
 *     USBPORT_AsyncTimerDpcHighRes @ 0x1C00091F0 (USBPORT_AsyncTimerDpcHighRes.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0014020 (USBPORT_Core_DecIoRequestCount.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_AsyncTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rbp
  _QWORD *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  KIRQL v9; // al
  _QWORD *v10; // r8
  PVOID *v11; // rdx
  KIRQL v12; // di
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r8d
  const wchar_t *v17; // rdx
  const wchar_t *v18; // r9
  __int64 v19; // rcx
  __int16 v20; // ax
  unsigned __int16 v21; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h]
  __int64 v24; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v23 = 0LL;
    v24 = 0LL;
  }
  v5 = *((_QWORD *)DeferredContext + 3);
  v6 = *(_QWORD **)(v5 + 64);
  USBPORT_AssertSig((ULONG_PTR)v6);
  v7 = *(_QWORD *)(v5 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v8 = 1297381729;
    *(_QWORD *)(v8 + 8) = v5;
    *(_QWORD *)(v8 + 16) = DeferredContext;
    *(_QWORD *)(v8 + 24) = 0LL;
  }
  USBPORT_AssertSig((ULONG_PTR)DeferredContext);
  v9 = KeAcquireSpinLockRaiseToDpc(v6 + 589);
  v10 = *(_QWORD **)DeferredContext;
  if ( *(char **)(*(_QWORD *)DeferredContext + 8LL) != DeferredContext
    || (v11 = (PVOID *)*((_QWORD *)DeferredContext + 1), *v11 != DeferredContext) )
  {
    __fastfail(3u);
  }
  *v11 = v10;
  v10[1] = v11;
  *(_QWORD *)DeferredContext = 0LL;
  *((_QWORD *)DeferredContext + 1) = 0LL;
  KeReleaseSpinLock(v6 + 589, v9);
  v12 = KeAcquireSpinLockRaiseToDpc(v6 + 588);
  (*((void (__fastcall **)(_QWORD, char *))DeferredContext + 27))(v6[136], DeferredContext + 240);
  KeReleaseSpinLock(v6 + 588, v12);
  DeferredContext[208] = 0;
  LOBYTE(v13) = 1;
  USBPORT_Core_DecIoRequestCount(v6[2], DeferredContext + 160, v13);
  v15 = *((_QWORD *)DeferredContext + 29);
  if ( v15 )
  {
    LOBYTE(v14) = 1;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExDeleteTimer)(v15, v14, 0LL, 0LL);
  }
  ExFreePoolWithTag(DeferredContext, 0x70627375u);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v23 = USBPort_GetTimeStampInMicroSeconds();
    v17 = L"ASYNCTIMERDPC";
    v24 = v23 - TimeStampInMicroSeconds;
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
      v18 = L"ASYNCTIMERDPC";
    }
    else
    {
      v21 = 0;
    }
    if ( v19 )
      USBPORT_EtwWriteCodeExecutionTime(v5, (unsigned int)&TimeStampInMicroSeconds, v16, (_DWORD)v18, v21);
  }
}
