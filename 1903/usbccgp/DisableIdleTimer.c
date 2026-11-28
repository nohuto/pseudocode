/*
 * XREFs of DisableIdleTimer @ 0x1C0002B90
 * Callers:
 *     CheckParentIdleWorker @ 0x1C00044D0 (CheckParentIdleWorker.c)
 *     DispatchFdoSetPower @ 0x1C00048B0 (DispatchFdoSetPower.c)
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qccccqd @ 0x1C0006070 (WPP_RECORDER_SF_qccccqd.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C00062F0 (WPP_RECORDER_SF_qLL.c)
 *     AcquireMutex @ 0x1C0021D90 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C00288F0 (StopIdleTimer.c)
 */

int __fastcall DisableIdleTimer(__int64 a1)
{
  _UNKNOWN **v1; // rax
  struct _KMUTANT *v3; // rsi
  int v4; // edx
  int v5; // r8d
  int v6; // edi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  v1 = &retaddr;
  if ( *(_BYTE *)(a1 + 1376) != 1 )
  {
    v3 = (struct _KMUTANT *)(a1 + 904);
    AcquireMutex((PVOID)(a1 + 904));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qccccqd(*(_QWORD *)(a1 + 1368), v4, v5, 58);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 896));
    v6 = *(_DWORD *)(a1 + 856);
    if ( ((v6 - 1) & 0xFFFFFFFD) == 0 )
    {
      *(_DWORD *)(a1 + 856) = 2;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 4;
        WPP_RECORDER_SF_qLL(
          *(_QWORD *)(a1 + 1368),
          v4,
          7,
          59,
          (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
          *(_QWORD *)(a1 + 32),
          v6,
          2);
      }
      if ( v6 == 1 )
        StopIdleTimer(a1);
    }
    LODWORD(v1) = KeReleaseMutex(v3, 0);
  }
  return (int)v1;
}
