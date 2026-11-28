/*
 * XREFs of TerminateIdleTimer @ 0x1C002B300
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0010F04 (PrepareParentFDOForRemove.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C002AD4C (HandleFdoDeviceUsageNotification.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x1C00062F0 (WPP_RECORDER_SF_qLL.c)
 *     AcquireMutex @ 0x1C0021D90 (AcquireMutex.c)
 *     StopIdleTimer @ 0x1C00288F0 (StopIdleTimer.c)
 */

LONG __fastcall TerminateIdleTimer(__int64 a1)
{
  struct _KMUTANT *v1; // rdi
  int v3; // eax
  int v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]

  v1 = (struct _KMUTANT *)(a1 + 904);
  AcquireMutex((PVOID)(a1 + 904), "idleTimerStateMutex", *(_QWORD *)(a1 + 1368));
  v3 = *(_DWORD *)(a1 + 856);
  *(_DWORD *)(a1 + 856) = 4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 4;
    v5 = v3;
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1368),
      4u,
      7u,
      0x41u,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_QWORD *)(a1 + 32),
      v5,
      v6);
  }
  StopIdleTimer(a1);
  return KeReleaseMutex(v1, 0);
}
