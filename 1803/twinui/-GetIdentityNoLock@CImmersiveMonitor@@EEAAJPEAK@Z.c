/*
 * XREFs of ?GetIdentityNoLock@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x18002D120
 * Callers:
 *     ?IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x18002CF20 (-IsEqual@CImmersiveMonitor@@EEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetIdentityNoLock(CImmersiveMonitor *this, unsigned int *a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  *a2 = 0;
  v2 = *((_QWORD *)this + 9);
  result = v2 == 0 ? 0x800705B5 : 0;
  if ( v2 )
    *a2 = *(_DWORD *)(v2 + 8);
  return result;
}
