/*
 * XREFs of ?JobManagerInitialize@@YAKXZ @ 0x140032384
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

ULONG JobManagerInitialize(void)
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  v0 = RtlInitializeCriticalSection(&JobManagerLock);
  v1 = v0;
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10LL,
        &WPP_3040f12f2a443e62ea84143a198ec620_Traceguids,
        (unsigned int)v0);
    }
    return RtlNtStatusToDosError(v1);
  }
  else
  {
    JobManagerIsStarted = 1;
    qword_1400C1638 = (__int64)&JobManagerList;
    JobManagerList.Flink = &JobManagerList;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_3040f12f2a443e62ea84143a198ec620_Traceguids);
    }
    return 0;
  }
}
