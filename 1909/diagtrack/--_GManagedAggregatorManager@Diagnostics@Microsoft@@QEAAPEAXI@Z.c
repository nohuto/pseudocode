/*
 * XREFs of ??_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007EF44
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180080B44 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DC64 (--1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ManagedAggregatorManager *__fastcall Microsoft::Diagnostics::ManagedAggregatorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  Microsoft::Diagnostics::ManagedAggregatorManager::~ManagedAggregatorManager(this);
  operator delete(this);
  return this;
}
