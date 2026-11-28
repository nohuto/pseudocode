/*
 * XREFs of ?IsPrimaryNoLock@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18001AB90
 * Callers:
 *     ?IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x18001ABB0 (-IsPrimary@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::IsPrimaryNoLock(CImmersiveMonitor *this, int *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0;
  result = 2147943861LL;
  v3 = *((_QWORD *)this + 9);
  if ( v3 )
  {
    *a2 = *(_BYTE *)(v3 + 44) != 0;
    return 0LL;
  }
  return result;
}
