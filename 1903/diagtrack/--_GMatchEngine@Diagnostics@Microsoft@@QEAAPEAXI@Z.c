/*
 * XREFs of ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073F88
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180075B54 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072CF4 (--1MatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::MatchEngine *__fastcall Microsoft::Diagnostics::MatchEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::MatchEngine *this)
{
  Microsoft::Diagnostics::MatchEngine::~MatchEngine(this);
  operator delete(this);
  return this;
}
