/*
 * XREFs of USBPORT_SimulateInterruptDpc @ 0x1C0013DA0
 * Callers:
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x1C0013F20 (USBPORT_SimulateInterruptDpcHighRes.c)
 * Callees:
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0013C00 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013E80 (USBPORT_Core_GetIoRequestFromObject.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E6D0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F59C (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SimulateInterruptDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // r8d
  const wchar_t *v8; // rdx
  const wchar_t *v9; // r9
  __int64 v10; // rcx
  __int16 v11; // ax
  unsigned __int16 v12; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+48h] [rbp-30h] BYREF
  __int64 v14; // [rsp+50h] [rbp-28h]
  __int64 v15; // [rsp+58h] [rbp-20h]

  TimeStampInMicroSeconds = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v5 = DeferredContext[8];
  if ( *(_DWORD *)v5 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeferredContext[8], 0x4F444648uLL, 0LL);
  if ( !_InterlockedIncrement((volatile signed __int32 *)(v5 + 1880))
    || !KeInsertQueueDpc((PRKDPC)(v5 + 4720), 0LL, (PVOID)1) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 1880));
  }
  v6 = _InterlockedExchange64((volatile __int64 *)(v5 + 5232), 0LL);
  USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v6 + 16), v6);
  USBPORT_Core_DecIoRequestCount(*(_QWORD *)(v6 + 16), (_BYTE *)v6, 0);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v14 = USBPort_GetTimeStampInMicroSeconds();
    v8 = L"SIMULATEDPC";
    v15 = v14 - TimeStampInMicroSeconds;
    LODWORD(v9) = 0;
    v10 = 0x7FFFLL;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v10;
    }
    while ( v10 );
    if ( v10 )
      v11 = 0x7FFF - v10;
    else
      v11 = 0;
    if ( v10 )
    {
      v12 = 2 * v11;
      v9 = L"SIMULATEDPC";
    }
    else
    {
      v12 = 0;
    }
    if ( v10 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v7,
        (_DWORD)v9,
        v12);
  }
}
