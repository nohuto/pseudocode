/*
 * XREFs of ??_GCBacklightController@@QEAAPEAXI@Z @ 0x18020B7FC
 * Callers:
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x18039CA34 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x18039E800 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

CBacklightController *__fastcall CBacklightController::`scalar deleting destructor'(CBacklightController *this)
{
  operator delete(this);
  return this;
}
