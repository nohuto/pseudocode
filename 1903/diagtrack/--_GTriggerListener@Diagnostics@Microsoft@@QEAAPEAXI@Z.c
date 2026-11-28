/*
 * XREFs of ??_GTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180074294
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180075B54 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180073298 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::`scalar deleting destructor'(
        Microsoft::Diagnostics::TriggerListener *this)
{
  Microsoft::Diagnostics::TriggerListener::~TriggerListener(this);
  operator delete(this);
  return this;
}
