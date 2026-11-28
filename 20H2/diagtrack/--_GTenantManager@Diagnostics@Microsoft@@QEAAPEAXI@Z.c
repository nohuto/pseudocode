/*
 * XREFs of ??_GTenantManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017B624
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017C9B8 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18023C460 (--1TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TenantManager *__fastcall Microsoft::Diagnostics::TenantManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::TenantManager *this)
{
  Microsoft::Diagnostics::TenantManager::~TenantManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
