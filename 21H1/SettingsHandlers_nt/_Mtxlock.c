/*
 * XREFs of _Mtxlock @ 0x180239320
 * Callers:
 *     ??0_Lockit@std@@QEAA@H@Z @ 0x1802388F0 (--0_Lockit@std@@QEAA@H@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Mtxlock(LPCRITICAL_SECTION lpCriticalSection)
{
  EnterCriticalSection(lpCriticalSection);
}
