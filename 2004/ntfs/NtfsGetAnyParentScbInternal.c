/*
 * XREFs of NtfsGetAnyParentScbInternal @ 0x1C000A318
 * Callers:
 *     NtfsNotifyFilterReportChange @ 0x1C0100EB4 (NtfsNotifyFilterReportChange.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetAnyParentScbInternal(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  _QWORD *i; // rcx

  v2 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 104LL) + 8LL));
  v3 = *(_QWORD *)(a1 + 168);
  for ( i = *(_QWORD **)(v3 + 48); i != (_QWORD *)(v3 + 48); i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 13) & 2) == 0 )
    {
      v2 = *(i - 4);
      break;
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  return v2;
}
