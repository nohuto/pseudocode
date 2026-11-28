/*
 * XREFs of ??_GEscalationEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007ECC8
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180080B44 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180082DE4 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007DA88 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::EscalationEngine *__fastcall Microsoft::Diagnostics::EscalationEngine::`scalar deleting destructor'(
        Microsoft::Diagnostics::EscalationEngine *this)
{
  Microsoft::Diagnostics::EscalationEngine::~EscalationEngine(this);
  operator delete(this);
  return this;
}
