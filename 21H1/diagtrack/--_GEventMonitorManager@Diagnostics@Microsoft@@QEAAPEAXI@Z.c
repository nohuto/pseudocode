/*
 * XREFs of ??_GEventMonitorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180189F50
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18018B698 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802634AC (--1EventMonitorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  Microsoft::Diagnostics::EventMonitorManager::~EventMonitorManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x550);
  return this;
}
