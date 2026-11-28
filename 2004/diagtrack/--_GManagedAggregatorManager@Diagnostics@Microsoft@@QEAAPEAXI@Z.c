/*
 * XREFs of ??_GManagedAggregatorManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1801832C4
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184878 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182740 (--1ManagedAggregatorManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ManagedAggregatorManager *__fastcall Microsoft::Diagnostics::ManagedAggregatorManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ManagedAggregatorManager *this)
{
  Microsoft::Diagnostics::ManagedAggregatorManager::~ManagedAggregatorManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
