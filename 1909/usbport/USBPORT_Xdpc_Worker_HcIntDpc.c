/*
 * XREFs of USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0017580
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_ReleaseEpListLock @ 0x1C000ADC4 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C000AE00 (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C0015200 (USBPORT_Xdpc_iSetState.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E6D0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F59C (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_Xdpc_Worker_HcIntDpc(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  KIRQL v6; // bp
  char v7; // al
  __int64 v8; // r8
  KIRQL v9; // r14
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // r8d
  const wchar_t *v17; // rdx
  const wchar_t *v18; // r9
  __int64 v19; // rcx
  __int16 v20; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  __int64 v23; // [rsp+48h] [rbp-30h]
  __int64 v24; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  if ( *(_DWORD *)(a2 + 16) != 1668310104 )
    KeBugCheckEx(0xFEu, 6uLL, a2, 0x63706458uLL, 0LL);
  v3 = *(_QWORD *)(a2 + 216);
  v4 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v5 = 809657464;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v5 + 16) = v3;
    *(_QWORD *)(v5 + 24) = 0LL;
  }
  v6 = KfRaiseIrql(2u);
  v7 = USBPORT_TxAcquireLock(v3, a2);
  v8 = *(_QWORD *)(v3 + 64);
  v9 = v7;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 846685304;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = v3;
    *(_QWORD *)(v10 + 24) = *(int *)(a2 + 316);
    v8 = *(_QWORD *)(v3 + 64);
  }
  v11 = *(_DWORD *)(a2 + 316);
  if ( v11 == 2 )
  {
    if ( *(_QWORD *)(v8 + 40) )
    {
      v12 = *(_QWORD *)(v8 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v12 = 880239736;
      *(_QWORD *)(v12 + 8) = a2;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    USBPORT_Xdpc_iSetState(v3, a2, 8, 3);
    *(_QWORD *)(a2 + 208) = KeGetCurrentThread();
    (*(void (__fastcall **)(__int64, ULONG_PTR, _QWORD))(a2 + 304))(v3, a2, v9);
  }
  else
  {
    if ( v11 == 6 )
    {
      if ( *(_QWORD *)(v8 + 40) )
      {
        v15 = *(_QWORD *)(v8 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v15 = 913794168;
        *(_QWORD *)(v15 + 8) = a2;
        *(_QWORD *)(v15 + 16) = 0LL;
        *(_QWORD *)(v15 + 24) = 0LL;
      }
      USBPORT_Xdpc_iSetState(v3, a2, 8, 7);
    }
    else if ( *(_QWORD *)(v8 + 40) )
    {
      v14 = *(_QWORD *)(v8 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
      *(_DWORD *)v14 = 947348600;
      *(_QWORD *)(v14 + 8) = a2;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = *(int *)(a2 + 316);
    }
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(v3, v9);
  }
  KeLowerIrql(v6);
  LOBYTE(v13) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v13) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v13 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v23 = USBPort_GetTimeStampInMicroSeconds();
        v17 = L"HCINTDPC";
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
          v13 = 2 * v20;
          v18 = L"HCINTDPC";
        }
        else
        {
          v13 = 0;
        }
        if ( v19 )
          LOBYTE(v13) = USBPORT_EtwWriteCodeExecutionTime(
                          v3,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v16,
                          (_DWORD)v18,
                          v13);
      }
    }
  }
  return v13;
}
