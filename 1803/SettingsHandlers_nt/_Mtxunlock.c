/*
 * XREFs of _Mtxunlock @ 0x18001C48C
 * Callers:
 *     ??1_Lockit@std@@QEAA@XZ @ 0x18001BB54 (--1_Lockit@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxunlock(LPCRITICAL_SECTION lpCriticalSection)
{
  LeaveCriticalSection(lpCriticalSection);
}
