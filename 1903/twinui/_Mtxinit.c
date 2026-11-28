/*
 * XREFs of _Mtxinit @ 0x1800AFF90
 * Callers:
 *     ??0_Init_locks@std@@QEAA@XZ @ 0x1800AF1E0 (--0_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Mtxinit(_RTL_CRITICAL_SECTION *_Mtx)
{
  _crtInitializeCriticalSectionEx(_Mtx, 0xFA0u, 0);
}
