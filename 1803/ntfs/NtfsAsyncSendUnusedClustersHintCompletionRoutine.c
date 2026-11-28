/*
 * XREFs of NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0023240
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 */

__int64 __fastcall NtfsAsyncSendUnusedClustersHintCompletionRoutine(__int64 a1, __int64 a2, struct _KEVENT *a3)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 22LL, &WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids, a2);
  }
  KeSetEvent(a3, 0, 0);
  return 3221225494LL;
}
