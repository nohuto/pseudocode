/*
 * XREFs of ?InternalResumeRT@CSnapRTask@@UEAAJXZ @ 0x1804C4850
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804C5304 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CSnapRTask::InternalResumeRT(CUADBLog **this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_UA_SnapRValues_Start, a3);
  v5 = CUADBLog::_SnapRValuesSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&Shell32_UA_SnapRValues_Stop, v6);
  return v5;
}
