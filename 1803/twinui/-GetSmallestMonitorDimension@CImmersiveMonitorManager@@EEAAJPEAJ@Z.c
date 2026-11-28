/*
 * XREFs of ?GetSmallestMonitorDimension@CImmersiveMonitorManager@@EEAAJPEAJ@Z @ 0x18024EEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetSmallestMonitorDimension(CImmersiveMonitorManager *this, int *a2)
{
  __int64 result; // rax

  *a2 = 0;
  result = 0LL;
  if ( !*((_DWORD *)this + 67) )
    return 2147943568LL;
  *a2 = *((_DWORD *)this + 38);
  return result;
}
