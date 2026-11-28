/*
 * XREFs of ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180089E20
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008C3B4 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008DBAC (-InitializeAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E598 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180090D5C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1800917B0 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F514C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021359C (--1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::HeartbeatManager *__fastcall Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::HeartbeatManager *this)
{
  void *v1; // rdi

  v1 = (void *)*((_QWORD *)this + 54);
  if ( v1 )
  {
    Microsoft::Diagnostics::ConnectivityHeartBeat::~ConnectivityHeartBeat(*((Microsoft::Diagnostics::ConnectivityHeartBeat **)this
                                                                          + 54));
    operator delete(v1, (const struct std::nothrow_t *)0x80);
  }
  Microsoft::Diagnostics::HeartBeat::~HeartBeat(this);
  operator delete(this, (const struct std::nothrow_t *)0x1B8);
  return this;
}
