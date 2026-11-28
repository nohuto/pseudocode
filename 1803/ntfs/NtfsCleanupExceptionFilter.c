/*
 * XREFs of NtfsCleanupExceptionFilter @ 0x1C01A3C34
 * Callers:
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001EBB8 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCleanupExceptionFilter(__int64 a1, int **a2, int *a3)
{
  __int64 v6; // rdx
  int v7; // eax
  NTSTATUS v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx

  v6 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v6 )
    NtfsStatusTraceAndDebugInternal(0LL, v6, 464914LL);
  *a3 = **a2;
  _InterlockedIncrement(&NtfsDebugCleanupExceptions);
  NtfsCorruptionBreakPointTest(a1, *a3);
  if ( a1 == *(_QWORD *)(a1 + 104) )
  {
    v7 = *(_DWORD *)(a1 + 20);
    if ( v7 == -1073741432 || v7 == -1073741608 )
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
  }
  v8 = *a3;
  if ( *a3 == -1073741608 )
  {
    if ( (*(_DWORD *)(a1 + 396) & 0x100) == 0 )
      return 0LL;
    v9 = *(_QWORD *)(a1 + 360);
    if ( !v9 )
      return 0LL;
    v10 = *(_QWORD *)(v9 + 208);
    if ( !*(_BYTE *)(v10 + 480) || (*(_DWORD *)(v10 + 136) & 0x1000) == 0 )
      return 0LL;
  }
  else if ( v8 == -1073741432 || !FsRtlIsNtstatusExpected(v8) )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
