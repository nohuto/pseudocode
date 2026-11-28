/*
 * XREFs of ??_GUtcApiManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800742C0
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180075B54 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007347C (--1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  Microsoft::Diagnostics::UtcApiManager::~UtcApiManager(this);
  operator delete(this);
  return this;
}
