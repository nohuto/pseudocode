/*
 * XREFs of _Mtxunlock @ 0x18023D2D0
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18023C920 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}
