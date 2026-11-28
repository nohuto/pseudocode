/*
 * XREFs of ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007ECF4
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180080B44 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180228EF8 (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  Microsoft::Diagnostics::EventMonitorManager::~EventMonitorManager(this);
  operator delete(this);
  return this;
}
