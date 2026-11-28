/*
 * XREFs of sub_1400091C8 @ 0x1400091C8
 * Callers:
 *     sub_140009170 @ 0x140009170 (sub_140009170.c)
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1400091C8(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock, __int64 a3)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx

  if ( a3 )
  {
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    DebugInfo = lpCriticalSection[1].DebugInfo;
    if ( (unsigned __int64)(a3 - 1) < (*(_QWORD *)&lpCriticalSection[1].LockCount - (_QWORD)DebugInfo) >> 4 )
      *((_OWORD *)DebugInfo + a3 - 1) = 0uLL;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
}
