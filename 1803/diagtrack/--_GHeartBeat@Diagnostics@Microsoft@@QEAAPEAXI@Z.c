/*
 * XREFs of ??_GHeartBeat@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800729E4
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800747A0 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180075A70 (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x180078AF8 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801999CC (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::HeartBeat *__fastcall Microsoft::Diagnostics::HeartBeat::`scalar deleting destructor'(
        Microsoft::Diagnostics::HeartBeat *this)
{
  Microsoft::Diagnostics::HeartBeat::~HeartBeat(this);
  operator delete(this);
  return this;
}
