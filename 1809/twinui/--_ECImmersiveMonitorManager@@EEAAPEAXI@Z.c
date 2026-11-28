/*
 * XREFs of ??_ECImmersiveMonitorManager@@EEAAPEAXI@Z @ 0x1802BA1B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802B9D60 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 */

CImmersiveMonitorManager *__fastcall CImmersiveMonitorManager::`vector deleting destructor'(
        CImmersiveMonitorManager *this,
        bool a2)
{
  CImmersiveMonitorManager::~CImmersiveMonitorManager(this, a2);
  if ( a2 )
    operator delete(this);
  return this;
}
