/*
 * XREFs of ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180183638
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180184878 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182A90 (--1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(this);
  operator delete(this, (const struct std::nothrow_t *)0x3D8);
  return this;
}
