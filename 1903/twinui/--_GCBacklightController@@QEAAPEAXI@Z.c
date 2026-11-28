/*
 * XREFs of ??_GCBacklightController@@QEAAPEAXI@Z @ 0x1802999F8
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180402518 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x180404604 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

CBacklightController *__fastcall CBacklightController::`scalar deleting destructor'(CBacklightController *this)
{
  operator delete(this);
  return this;
}
