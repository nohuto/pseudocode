/*
 * XREFs of ?InternalResumeRT@CRebuildSessionTask@@UEAAJXZ @ 0x1804C4800
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804C5054 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 */

__int64 __fastcall CRebuildSessionTask::InternalResumeRT(CUADBLog **this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&Shell32_UA_RebuildSession_Start, a3);
  v5 = CUADBLog::_RebuildSessionSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&Shell32_UA_RebuildSession_Stop, v6);
  return v5;
}
