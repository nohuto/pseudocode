/*
 * XREFs of _Mtxunlock @ 0x18023ABB0
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18023A200 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}
