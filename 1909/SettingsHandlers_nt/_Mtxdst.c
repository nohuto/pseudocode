/*
 * XREFs of _Mtxdst @ 0x18001D850
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x18001CE64 (--1_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
