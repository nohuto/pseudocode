/*
 * XREFs of ParentSetD0 @ 0x1C0003760
 * Callers:
 *     DispatchFdoDeviceControl @ 0x1C0010754 (DispatchFdoDeviceControl.c)
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     FdoSendSetPowerRequest @ 0x1C00042B0 (FdoSendSetPowerRequest.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006070 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00062F0 (WPP_RECORDER_SF_qLL.c)
 *     AcquireMutex @ 0x1C0021D90 (AcquireMutex.c)
 *     StartIdleTimer @ 0x1C0021EC0 (StartIdleTimer.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 *     StopIdleTimer @ 0x1C00288F0 (StopIdleTimer.c)
 */

__int64 __fastcall ParentSetD0(__int64 a1, char a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // edi
  struct _KMUTANT *v10; // rbp
  int v11; // edx
  int v12; // r8d
  int v13; // esi
  char v14; // bp
  int v15; // edx
  unsigned int v16; // eax
  int v17; // eax
  KIRQL v18; // r8
  int v19; // eax
  _QWORD *v20; // rax
  _QWORD *v21; // rdx
  int v22; // edx
  int v23; // r8d
  int v24; // ecx

  v5 = 0;
  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v10 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v11, v12, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v13 = *(_DWORD *)(a1 + 856);
    if ( ((v13 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v11,
          7,
          59,
          (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
          *(_QWORD *)(a1 + 32),
          v13,
          2);
      }
      if ( v13 == 1 )
        StopIdleTimer(a1);
    }
    KeReleaseMutex(v10, 0);
  }
  v14 = 1;
  CancelFdoIdleIrp(a1, 1LL);
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1368),
        v15,
        3,
        62,
        (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
        *(_QWORD *)(a1 + 32));
    }
    goto LABEL_31;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v15) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      v15,
      3,
      61,
      (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  v16 = FdoSendSetPowerRequest((POWER_STATE)1, 0LL);
  if ( v16 != 259 && v16 != -2147483631 )
  {
    v5 = v16;
LABEL_31:
    if ( *(_BYTE *)(a1 + 1376) != 1 )
    {
      AcquireMutex((PVOID)(a1 + 904));
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v22, v23, 56);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
      {
        v24 = *(_DWORD *)(a1 + 856);
        if ( (unsigned int)(v24 - 2) <= 1 )
        {
          *(_DWORD *)(a1 + 856) = 1;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v22) = 4;
            WPP_RECORDER_SF_qLL(
              *(_QWORD *)(a1 + 1368),
              v22,
              7,
              57,
              (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
              *(_QWORD *)(a1 + 32),
              v24,
              1);
          }
          StartIdleTimer(a1, 0LL);
        }
      }
      KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
    }
    return v5;
  }
  if ( a2 )
  {
    WaitForSignal((PVOID)(a1 + 312));
    v17 = -1073741668;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v17 = 0;
    v5 = v17;
    goto LABEL_31;
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 344));
  if ( *(_BYTE *)(a1 + 352) )
  {
    *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
    a3[45] = a5;
    v20 = a3 + 43;
    a3[42] = a4;
    v21 = *(_QWORD **)(a1 + 368);
    if ( *v21 != a1 + 360 )
      __fastfail(3u);
    *v20 = a1 + 360;
    v5 = 259;
    a3[44] = v21;
    v14 = 0;
    *v21 = v20;
    *(_QWORD *)(a1 + 368) = v20;
  }
  else
  {
    v19 = -1073741668;
    if ( *(_DWORD *)(a1 + 4) == 1 )
      v19 = 0;
    v5 = v19;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 344), v18);
  if ( v14 )
    goto LABEL_31;
  return v5;
}
