/*
 * XREFs of ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803CA080
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18003BA04 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::ResumeSessionIdleDetector(CImmersiveSessionIdleDetector *this)
{
  if ( *((_BYTE *)this + 30) )
  {
    *((_BYTE *)this + 30) = 0;
    CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify((CImmersiveSessionIdleDetector *)((char *)this - 88));
  }
  return 0LL;
}
