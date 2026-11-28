/*
 * XREFs of NtfsCleanupExceptionFilter @ 0x1C00B146C
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001A0D8 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCleanupExceptionFilter(__int64 a1, int **a2, int *a3)
{
  __int64 v6; // rdx
  int v7; // eax
  NTSTATUS v8; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx

  v6 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags && (_DWORD)v6 )
    NtfsStatusTraceAndDebugInternal(0LL, v6, 464905LL);
  *a3 = **a2;
  _InterlockedIncrement(&NtfsDebugCleanupExceptions);
  NtfsCorruptionBreakPointTest(a1, *a3);
  if ( a1 == *(_QWORD *)(a1 + 136) )
  {
    v7 = *(_DWORD *)(a1 + 20);
    if ( v7 == -1073741608 || v7 == -1073741432 )
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
  }
  v8 = *a3;
  if ( *a3 == -1073741608 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x100) == 0 )
      return 0LL;
    v10 = *(_QWORD *)(a1 + 392);
    if ( !v10 )
      return 0LL;
    v11 = *(_QWORD *)(v10 + 208);
    if ( !*(_BYTE *)(v11 + 480) || (*(_DWORD *)(v11 + 136) & 0x1000) == 0 )
      return 0LL;
  }
  else if ( v8 == -1073741432 || !FsRtlIsNtstatusExpected(v8) )
  {
    return 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
