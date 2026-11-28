/*
 * XREFs of _Mtxdst @ 0x18009E4B0
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x18009D748 (--1_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
