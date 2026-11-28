/*
 * XREFs of ?GetConnectedCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x18001AD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetConnectedCount(
        CImmersiveMonitorManager *this,
        unsigned int *pcMonitors)
{
  unsigned int v3; // ebx

  v3 = 0;
  *pcMonitors = 0;
  AcquireSRWLockShared(&g_MMLock);
  if ( LOBYTE(this->_spFilter.ptr_) )
    *pcMonitors = HIDWORD(this->_spFilter.ptr_);
  else
    v3 = -2147019873;
  ReleaseSRWLockShared(&g_MMLock);
  return v3;
}
