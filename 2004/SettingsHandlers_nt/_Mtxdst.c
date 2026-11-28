/*
 * XREFs of _Mtxdst @ 0x18023AB7C
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x18023A1B4 (--1_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
