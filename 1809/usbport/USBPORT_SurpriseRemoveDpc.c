/*
 * XREFs of USBPORT_SurpriseRemoveDpc @ 0x1C0034540
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0013FF8 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C00142B0 (USBPORT_Core_GetIoRequestFromObject.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SurpriseRemoveDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        _QWORD *SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v6; // rbx
  int v7; // r8d
  const wchar_t *v8; // rdx
  const wchar_t *v9; // r9
  __int64 v10; // rcx
  __int16 v11; // ax
  unsigned __int16 v12; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v14 = 0LL;
    v15 = 0LL;
  }
  v6 = DeferredContext[8];
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v6 + 1024));
  USBPORT_Core_GetIoRequestFromObject(SystemArgument1[2], (__int64)SystemArgument1);
  USBPORT_Core_FreeIoRequest((__int64)SystemArgument1);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v14 = USBPort_GetTimeStampInMicroSeconds();
    v8 = L"SURPRISEREMOVEDPC";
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
      v9 = L"SURPRISEREMOVEDPC";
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
