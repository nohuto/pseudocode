/*
 * XREFs of ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x180402C20
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18004FEA4 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::SuspendSessionIdleDetector(CImmersiveSessionIdleDetector *this)
{
  if ( !*((_BYTE *)this + 30) )
  {
    *((_BYTE *)this + 30) = 1;
    CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify((CImmersiveSessionIdleDetector *)((char *)this - 88));
  }
  return 0LL;
}
