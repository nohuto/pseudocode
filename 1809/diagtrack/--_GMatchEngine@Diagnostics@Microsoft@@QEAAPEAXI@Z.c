/*
 * XREFs of ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089FF4
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C3B4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180089098 (--1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::MatchEngine *__fastcall Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::MatchEngine *this)
{
  Microsoft::Diagnostics::MatchEngine::~MatchEngine(this);
  operator delete(this, (const struct std::nothrow_t *)0x178);
  return this;
}
