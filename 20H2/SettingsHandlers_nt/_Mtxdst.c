/*
 * XREFs of _Mtxdst @ 0x18023D29C
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x18023C8D4 (--1_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxdst(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
