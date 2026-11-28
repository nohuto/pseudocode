/*
 * XREFs of ?GetSmallestMonitorDimension@CImmersiveMonitorManager@@EEAAJPEAJ@Z @ 0x1802D87B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetSmallestMonitorDimension(CImmersiveMonitorManager *this, int *pc)
{
  unsigned int v2; // r8d

  v2 = 0;
  *pc = 0;
  if ( HIDWORD(this->_spProjectionManager.ptr_) )
    *pc = *(_DWORD *)&this->gap20;
  else
    return (unsigned int)-2147023728;
  return v2;
}
