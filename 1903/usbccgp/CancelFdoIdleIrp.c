/*
 * XREFs of CancelFdoIdleIrp @ 0x1C00051F0
 * Callers:
 *     DispatchFdoQueryPower @ 0x1C0003420 (DispatchFdoQueryPower.c)
 *     ParentSetD0 @ 0x1C0003760 (ParentSetD0.c)
 *     CheckParentIdleWorker @ 0x1C00044D0 (CheckParentIdleWorker.c)
 *     DispatchFdoSetPower @ 0x1C00048B0 (DispatchFdoSetPower.c)
 *     DispatchPdoSetPower @ 0x1C0005620 (DispatchPdoSetPower.c)
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 *     PrepareParentFDOForRemove @ 0x1C0010F04 (PrepareParentFDOForRemove.c)
 *     DispatchPdoPnp @ 0x1C00211E0 (DispatchPdoPnp.c)
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     ChangeIdleState @ 0x1C0002A7C (ChangeIdleState.c)
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006070 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00062F0 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     EnableIdleTimer @ 0x1C00078A0 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001236C (WPP_RECORDER_SF_qD_ea_1C001236C.c)
 *     AcquireMutex @ 0x1C0021D90 (AcquireMutex.c)
 *     StartIdleTimer @ 0x1C0021EC0 (StartIdleTimer.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 *     StopIdleTimer @ 0x1C00288F0 (StopIdleTimer.c)
 */

void __fastcall CancelFdoIdleIrp(__int64 a1, char a2)
{
  struct _KMUTANT *v4; // rsi
  int v5; // edx
  int v6; // r8d
  int v7; // edi
  KIRQL v8; // si
  int v9; // edx
  __int64 v10; // rdx
  int v11; // edx
  int v12; // r8d
  int v13; // ecx
  _IRP *v14; // rcx

  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v4 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v5, v6, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v7 = *(_DWORD *)(a1 + 856);
    if ( ((v7 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v5,
          7,
          59,
          (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
          *(_QWORD *)(a1 + 32),
          v7,
          2);
      }
      if ( v7 == 1 )
        StopIdleTimer(a1);
    }
    KeReleaseMutex(v4, 0);
  }
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( *(_DWORD *)(a1 + 12) == 7 )
  {
LABEL_29:
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v8);
    v14 = *(_IRP **)(a1 + 656);
    if ( v14 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 1368),
          v10,
          7,
          50,
          (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
          *(_QWORD *)(a1 + 656));
        v14 = *(_IRP **)(a1 + 656);
      }
      if ( !IoCancelIrp(v14) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 4;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 1368),
          v10,
          7,
          51,
          (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
          *(_QWORD *)(a1 + 656),
          0);
      }
    }
    if ( a2 && !*(_BYTE *)(a1 + 1376) )
      WaitForSignal((PVOID)(a1 + 960));
LABEL_38:
    LOBYTE(v10) = 1;
    EnableIdleTimer(a1, v10, 1346586964LL);
  }
  else
  {
    while ( 2 )
    {
      v9 = *(_DWORD *)(a1 + 688);
      switch ( v9 )
      {
        case 0:
        case 3:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v8);
          if ( *(_BYTE *)(a1 + 1376) != 1 )
          {
            AcquireMutex((PVOID)(a1 + 904));
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v11, v12, 56);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 896), 0xFFFFFFFF) == 1 )
            {
              v13 = *(_DWORD *)(a1 + 856);
              if ( (unsigned int)(v13 - 2) <= 1 )
              {
                *(_DWORD *)(a1 + 856) = 1;
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v11) = 4;
                  WPP_RECORDER_SF_qLL(
                    *(_QWORD *)(a1 + 1368),
                    v11,
                    7,
                    57,
                    (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
                    *(_QWORD *)(a1 + 32),
                    v13,
                    1);
                }
                StartIdleTimer(a1, 0LL);
              }
            }
            KeReleaseMutex((PRKMUTEX)(a1 + 904), 0);
          }
          break;
        case 1:
        case 4:
          ChangeIdleState(a1, 2, 0);
          goto LABEL_29;
        case 2:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v8);
          goto LABEL_38;
        case 5:
          KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 696), v8);
          if ( !*(_BYTE *)(a1 + 1376) )
            WaitForSignal((PVOID)(a1 + 872));
          v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
          if ( *(_DWORD *)(a1 + 12) == 7 )
            goto LABEL_29;
          continue;
        default:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v9) = 2;
            WPP_RECORDER_SF_d(
              *(_QWORD *)(a1 + 1368),
              v9,
              8,
              49,
              (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
              *(_DWORD *)(a1 + 688));
          }
          goto LABEL_29;
      }
      break;
    }
  }
}
