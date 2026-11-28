/*
 * XREFs of ??_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073F04
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180075B54 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072C24 (--1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ManagedAggregatorManager *__fastcall Microsoft::Diagnostics::ManagedAggregatorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  Microsoft::Diagnostics::ManagedAggregatorManager::~ManagedAggregatorManager(this);
  operator delete(this);
  return this;
}
