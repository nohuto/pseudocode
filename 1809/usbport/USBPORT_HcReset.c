/*
 * XREFs of USBPORT_HcReset @ 0x1C0033BF8
 * Callers:
 *     USBPORT_HcResetDpc @ 0x1C0033E30 (USBPORT_HcResetDpc.c)
 *     USBPORT_HcResetWI @ 0x1C0033E50 (USBPORT_HcResetWI.c)
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C000B254 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C0014020 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_MpInterrupts @ 0x1C00191B0 (USBPORT_MpInterrupts.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     MPf_PostResetController @ 0x1C003207C (MPf_PostResetController.c)
 *     MPf_ReinitController @ 0x1C00321A4 (MPf_ReinitController.c)
 *     MPf_ResetController @ 0x1C00322B0 (MPf_ResetController.c)
 *     MPf_ResetControllerDontReinit @ 0x1C0032378 (MPf_ResetControllerDontReinit.c)
 *     USBPORT_HcDisconnectRootHubPorts @ 0x1C003AA9C (USBPORT_HcDisconnectRootHubPorts.c)
 *     USBPORT_HcReconnectRootHubPorts @ 0x1C003ABD0 (USBPORT_HcReconnectRootHubPorts.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_HcReset(__int64 a1, _BYTE *a2, char a3)
{
  ULONG_PTR v6; // rbx
  __int64 *i; // rax
  int v8; // ecx
  unsigned __int16 v9; // ax
  int v10; // r8d
  const wchar_t *v11; // rdx
  const wchar_t *v12; // r9
  __int64 v13; // rcx
  __int16 v14; // ax
  KIRQL v16[8]; // [rsp+30h] [rbp-58h] BYREF
  LARGE_INTEGER Interval; // [rsp+38h] [rbp-50h] BYREF
  __int64 v18; // [rsp+40h] [rbp-48h]
  __int64 TimeStampInMicroSeconds; // [rsp+50h] [rbp-38h] BYREF
  __int64 v20; // [rsp+58h] [rbp-30h]
  __int64 v21; // [rsp+60h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v20 = 0LL;
    v21 = 0LL;
  }
  v6 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  ++*(_DWORD *)(v6 + 5360);
  USBPORT_HcDisconnectRootHubPorts(a1);
  USBPORT_AcquireEpListLock(a1, v16);
  for ( i = *(__int64 **)(v6 + 4592); i != (__int64 *)(v6 + 4592); i = (__int64 *)*i )
  {
    v8 = *((_DWORD *)i + 8);
    if ( (v8 & 2) == 0 )
      *((_DWORD *)i + 8) = v8 | 0x800;
  }
  USBPORT_ReleaseEpListLock(a1, v16[0]);
  USBPORT_MpInterrupts(a1, 0);
  if ( a3 )
  {
    Interval.QuadPart = -100000LL;
    _InterlockedOr((volatile signed __int32 *)(v6 + 1324), 8u);
    KeDelayExecutionThread(0, 0, &Interval);
    KeFlushQueuedDpcs();
    MPf_ResetControllerDontReinit(v6);
    MPf_PostResetController(v6);
    MPf_ReinitController(v6);
    _InterlockedAnd((volatile signed __int32 *)(v6 + 1324), 0xFFFFFFF7);
  }
  else
  {
    MPf_ResetController(v6);
  }
  USBPORT_MpInterrupts(a1, 1);
  USBPORT_HcReconnectRootHubPorts(a1);
  USBPORT_Core_DecIoRequestCount(a1, a2, 1);
  LOBYTE(v9) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v9) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v9 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v20 = USBPort_GetTimeStampInMicroSeconds();
        v11 = L"HCRESETDPC";
        v21 = v20 - TimeStampInMicroSeconds;
        LODWORD(v12) = 0;
        v18 = 0LL;
        v13 = 0x7FFFLL;
        do
        {
          if ( !*v11 )
            break;
          ++v11;
          --v13;
        }
        while ( v13 );
        if ( v13 )
          v14 = 0x7FFF - v13;
        else
          v14 = 0;
        if ( v13 )
        {
          v9 = 2 * v14;
          v12 = L"HCRESETDPC";
        }
        else
        {
          v9 = v18;
        }
        if ( v13 )
          LOBYTE(v9) = USBPORT_EtwWriteCodeExecutionTime(
                         a1,
                         (unsigned int)&TimeStampInMicroSeconds,
                         v10,
                         (_DWORD)v12,
                         v9);
      }
    }
  }
  return v9;
}
