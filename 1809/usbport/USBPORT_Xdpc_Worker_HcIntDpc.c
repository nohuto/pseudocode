/*
 * XREFs of USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C00171E0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Xdpc_iSetState @ 0x1C000A094 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C000B1E4 (USBPORT_ReleaseEpListLock.c)
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003E740 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003F600 (USBPort_GetTimeStampInMicroSeconds.c)
 */

char __fastcall USBPORT_Xdpc_Worker_HcIntDpc(__int64 a1, ULONG_PTR a2)
{
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  KIRQL v6; // al
  ULONG_PTR v7; // rbp
  KIRQL v8; // r14
  KIRQL v9; // al
  KIRQL v10; // r15
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int16 v18; // ax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // r8d
  const wchar_t *v22; // rdx
  const wchar_t *v23; // r9
  __int64 v24; // rcx
  __int16 v25; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-48h] BYREF
  __int64 v28; // [rsp+48h] [rbp-40h]
  __int64 v29; // [rsp+50h] [rbp-38h]

  TimeStampInMicroSeconds = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
  {
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
    v28 = 0LL;
    v29 = 0LL;
  }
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
  v7 = *(_QWORD *)(v3 + 64);
  v8 = v6;
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4608));
  *(_DWORD *)(v7 + 4616) = 1;
  v10 = v9;
  *(_DWORD *)(a2 + 296) = 1;
  v11 = *(_QWORD *)(v3 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 846685304;
    *(_QWORD *)(v12 + 8) = a2;
    *(_QWORD *)(v12 + 16) = v3;
    *(_QWORD *)(v12 + 24) = *(int *)(a2 + 316);
    v11 = *(_QWORD *)(v3 + 64);
  }
  v13 = *(_DWORD *)(a2 + 316);
  if ( v13 == 2 )
  {
    if ( *(_QWORD *)(v11 + 40) )
    {
      v14 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v14 = 880239736;
      *(_QWORD *)(v14 + 8) = a2;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 0LL;
      v15 = *(_QWORD *)(v3 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 812929912;
        *(_QWORD *)(v16 + 8) = a2;
        *(_QWORD *)(v16 + 16) = 8LL;
        *(_QWORD *)(v16 + 24) = 3LL;
      }
    }
    v17 = ((unsigned __int8)*(_DWORD *)(a2 + 320) + 1) & 7;
    *(_DWORD *)(a2 + 320) = v17;
    v17 *= 2LL;
    *(_DWORD *)(a2 + 8 * v17 + 324) = 8;
    *(_DWORD *)(a2 + 8 * v17 + 328) = *(_DWORD *)(a2 + 316);
    *(_DWORD *)(a2 + 8 * v17 + 332) = 3;
    *(_DWORD *)(a2 + 316) = 3;
    *(_QWORD *)(a2 + 208) = KeGetCurrentThread();
    (*(void (__fastcall **)(__int64, ULONG_PTR, _QWORD))(a2 + 304))(v3, a2, v10);
  }
  else
  {
    if ( v13 == 6 )
    {
      if ( *(_QWORD *)(v11 + 40) )
      {
        v20 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v20 = 913794168;
        *(_QWORD *)(v20 + 8) = a2;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)(v20 + 24) = 0LL;
      }
      USBPORT_Xdpc_iSetState(v3, a2, 8, 7);
    }
    else if ( *(_QWORD *)(v11 + 40) )
    {
      v19 = *(_QWORD *)(v11 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
      *(_DWORD *)v19 = 947348600;
      *(_QWORD *)(v19 + 8) = a2;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = *(int *)(a2 + 316);
    }
    *(_DWORD *)(a2 + 296) = 0;
    USBPORT_ReleaseEpListLock(v3, v10);
  }
  KeLowerIrql(v8);
  LOBYTE(v18) = EtwPerfLoggingEnabled;
  if ( EtwPerfLoggingEnabled )
  {
    LOBYTE(v18) = EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME);
    if ( (_BYTE)v18 )
    {
      if ( TimeStampInMicroSeconds )
      {
        v28 = USBPort_GetTimeStampInMicroSeconds();
        v22 = L"HCINTDPC";
        v29 = v28 - TimeStampInMicroSeconds;
        LODWORD(v23) = 0;
        v24 = 0x7FFFLL;
        do
        {
          if ( !*v22 )
            break;
          ++v22;
          --v24;
        }
        while ( v24 );
        if ( v24 )
          v25 = 0x7FFF - v24;
        else
          v25 = 0;
        if ( v24 )
        {
          v18 = 2 * v25;
          v23 = L"HCINTDPC";
        }
        else
        {
          v18 = 0;
        }
        if ( v24 )
          LOBYTE(v18) = USBPORT_EtwWriteCodeExecutionTime(
                          v3,
                          (unsigned int)&TimeStampInMicroSeconds,
                          v21,
                          (_DWORD)v23,
                          v18);
      }
    }
  }
  return v18;
}
