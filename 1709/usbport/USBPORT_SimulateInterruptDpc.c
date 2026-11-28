/*
 * XREFs of USBPORT_SimulateInterruptDpc @ 0x1C00252D0
 * Callers:
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x1C00252B0 (USBPORT_SimulateInterruptDpcHighRes.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BB54 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003C82C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SimulateInterruptDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rbx
  KSPIN_LOCK *v8; // rbp
  KIRQL v9; // al
  _QWORD *v10; // rbx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  __int64 v13; // rbx
  KSPIN_LOCK *v14; // r14
  _QWORD *v15; // rbp
  KIRQL v16; // r15
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  struct _KEVENT *v20; // rbx
  int v21; // r8d
  __int64 v22; // rcx
  const wchar_t *v23; // rax
  __int16 v24; // dx
  __int64 TimeStampInMicroSeconds; // [rsp+38h] [rbp-50h] BYREF
  __int64 v26; // [rsp+40h] [rbp-48h]
  __int64 v27; // [rsp+48h] [rbp-40h]

  TimeStampInMicroSeconds = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v26 = 0LL;
    v27 = 0LL;
  }
  v5 = DeferredContext[8];
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v5, 0x4F444648uLL, 0LL);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v5 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v5 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 1880));
  }
  v6 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v5 + 5232), 0LL);
  v7 = *(_QWORD *)(v6[2] + 64LL);
  v8 = (KSPIN_LOCK *)(v7 + 512);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 512));
  v10 = (_QWORD *)(v7 + 528);
  v11 = (_QWORD *)*v10;
  if ( (_QWORD *)*v10 != v10 )
  {
    while ( 1 )
    {
      v12 = (_QWORD *)v11[4];
      if ( v12 == v6 )
      {
        if ( v12 )
          break;
      }
      v11 = (_QWORD *)*v11;
      if ( v11 == v10 )
        goto LABEL_15;
    }
    v11[4] = 0LL;
    *((_BYTE *)v11 + 49) = 1;
  }
LABEL_15:
  KeReleaseSpinLock(v8, v9);
  v13 = *(_QWORD *)(v6[2] + 64LL);
  v14 = (KSPIN_LOCK *)(v13 + 512);
  v15 = (_QWORD *)(v13 + 552);
  v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v13 + 512));
  if ( v6 == (_QWORD *)(v13 + 552) )
  {
    --*(_DWORD *)(v13 + 544);
  }
  else
  {
    v17 = *v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v18 = (_QWORD *)v6[1], (_QWORD *)*v18 != v6) )
      __fastfail(3u);
    *v18 = v17;
    *(_QWORD *)(v17 + 8) = v18;
    *v6 = 0LL;
    v6[1] = 0LL;
  }
  --*(_DWORD *)(v13 + 520);
  if ( *((_DWORD *)v6 + 7) == 1836348225 && --*(_DWORD *)(v13 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v13 + 776), 1, 0);
  if ( !*(_DWORD *)(v13 + 520) )
    KeSetEvent((PRKEVENT)(v13 + 664), 1, 0);
  v19 = (_QWORD *)(v13 + 528);
  v20 = (struct _KEVENT *)(v13 + 744);
  if ( (_QWORD *)*v19 != v19 )
    v20 = 0LL;
  if ( *((_BYTE *)v6 + 48) )
  {
    ExFreePoolWithTag(v6, 0);
  }
  else if ( v6 != v15 )
  {
    *v6 = 0LL;
    v6[1] = 0LL;
    v6[2] = 0LL;
    v6[3] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
  }
  KeReleaseSpinLock(v14, v16);
  if ( v20 )
    KeSetEvent(v20, 1, 0);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v26 = USBPort_GetTimeStampInMicroSeconds();
    v27 = v26 - TimeStampInMicroSeconds;
    v22 = 0x7FFFLL;
    v23 = L"SIMULATEDPC";
    do
    {
      if ( !*v23 )
        break;
      ++v23;
      --v22;
    }
    while ( v22 );
    if ( v22 )
      v24 = 0x7FFF - v22;
    else
      v24 = 0;
    if ( v22 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v21,
        (unsigned int)L"SIMULATEDPC",
        (unsigned __int16)(2 * v24));
  }
}
