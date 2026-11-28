/*
 * XREFs of _Mtxdst @ 0x1802392FC
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x180238934 (--1_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
