/*
 * XREFs of ??_ECImmersiveMonitor@@UEAAPEAXI@Z @ 0x1802D7E34
 * Callers:
 *     ??_ECImmersiveProxyMonitor@@WFA@EAAPEAXI@Z @ 0x1800D3720 (--_ECImmersiveProxyMonitor@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveProxyMonitor@@UEAA@XZ @ 0x1802D78BC (--1CImmersiveProxyMonitor@@UEAA@XZ.c)
 */

CImmersiveProxyMonitor *__fastcall CImmersiveMonitor::`vector deleting destructor'(
        CImmersiveProxyMonitor *this,
        char a2)
{
  CImmersiveProxyMonitor::~CImmersiveProxyMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
