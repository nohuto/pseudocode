/*
 * XREFs of sub_1801C4354 @ 0x1801C4354
 * Callers:
 *     sub_1801C43E0 @ 0x1801C43E0 (sub_1801C43E0.c)
 *     sub_1801C4540 @ 0x1801C4540 (sub_1801C4540.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801C4354(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock, __int64 a3)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx

  if ( a3 )
  {
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    DebugInfo = lpCriticalSection[1].DebugInfo;
    if ( (unsigned __int64)(a3 - 1) < (*(_QWORD *)&lpCriticalSection[1].LockCount - (_QWORD)DebugInfo) >> 4 )
      *((_OWORD *)DebugInfo + a3 - 1) = 0LL;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
}
