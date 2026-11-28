/*
 * XREFs of ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180073C88
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180075B54 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077DF4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078A88 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800729EC (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EscalationEngine *__fastcall Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  Microsoft::Diagnostics::EscalationEngine::~EscalationEngine(this);
  operator delete(this);
  return this;
}
