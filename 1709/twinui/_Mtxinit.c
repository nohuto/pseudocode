/*
 * XREFs of _Mtxinit @ 0x1800F00E4
 * Callers:
 *     ??0_Init_locks@std@@QEAA@XZ @ 0x1800EF4F8 (--0_Init_locks@std@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Mtxinit(_RTL_CRITICAL_SECTION *_Mtx)
{
  _crtInitializeCriticalSectionEx(_Mtx, 0xFA0u, 0);
}
