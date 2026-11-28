/*
 * XREFs of ??_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072DAC
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800747A0 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072158 (--1UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::UserManager *__fastcall Microsoft::Diagnostics::UserManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::UserManager *this)
{
  Microsoft::Diagnostics::UserManager::~UserManager(this);
  operator delete(this);
  return this;
}
