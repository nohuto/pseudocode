/*
 * XREFs of _Mtxunlock @ 0x180059404
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ @ 0x1800588D8 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}
