/*
 * XREFs of NtfsCleanupExceptionFilter @ 0x1C01FBC00
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00EF2F0 (NtfsCommonCleanup.c)
 *     NtfsSetupUsnJournal @ 0x1C01A3BE0 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0280CE0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0008AF4 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCleanupExceptionFilter(__int64 a1, int **a2, int *a3)
{
  __int64 v6; // rdx
  int v7; // eax
  NTSTATUS v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx

  v6 = (unsigned int)**a2;
  if ( NtfsStatusDebugFlags
    && (_DWORD)v6 != 294
    && (_DWORD)v6
    && (unsigned int)(v6 - 298) > 1
    && (unsigned int)v6 < 0xFFFFFFED
    && (_DWORD)v6 != -1073741608
    && (_DWORD)v6 != -1073741802
    && (unsigned int)(v6 + 2147483643) > 1
    && (_DWORD)v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 464957LL);
  }
  *a3 = **a2;
  _InterlockedIncrement(&NtfsDebugCleanupExceptions);
  NtfsCorruptionBreakPointTest(a1, *a3);
  if ( a1 == *(_QWORD *)(a1 + 136) )
  {
    v7 = *(_DWORD *)(a1 + 16);
    if ( v7 == -1073741432 || v7 == -1073741608 )
      *(_DWORD *)(a1 + 4) |= 0x10000000u;
  }
  v8 = *a3;
  if ( *a3 == -1073741608 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x100) == 0 )
      return 0LL;
    v9 = *(_QWORD *)(a1 + 392);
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
