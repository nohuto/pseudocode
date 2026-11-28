/*
 * XREFs of _Mtxunlock @ 0x18009E4E4
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18009D794 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}
