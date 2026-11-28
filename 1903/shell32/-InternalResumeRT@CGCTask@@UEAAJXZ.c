/*
 * XREFs of ?InternalResumeRT@CGCTask@@UEAAJXZ @ 0x180044390
 * Callers:
 *     <none>
 * Callees:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180045784 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 */

__int64 __fastcall CGCTask::InternalResumeRT(CUADBLog **this)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &Shell32_UA_GarbageCollect_Start);
  v3 = CUADBLog::_GarbageCollectSlow(this[9]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &Shell32_UA_GarbageCollect_Stop);
  return v3;
}
