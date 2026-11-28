/*
 * XREFs of ??_GHeartbeatManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017B1E0
 * Callers:
 *     ??1?$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U?$default_delete@VHeartbeatManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A4B8 (--1-$unique_ptr@VHeartbeatManager@Diagnostics@Microsoft@@U-$default_delete@VHeartbeatManager@Dia.c)
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18017C9B8 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18017A468 (--1-$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U-$default_delete@VConnectivityHea.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18024C6D4 (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ConnectivityHeartBeat **__fastcall Microsoft::Diagnostics::HeartbeatManager::`scalar deleting destructor'(
        Microsoft::Diagnostics::ConnectivityHeartBeat **this)
{
  _Mtx_destroy_in_situ((_Mtx_t)(this + 61));
  std::unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>::~unique_ptr<Microsoft::Diagnostics::ConnectivityHeartBeat>(this + 60);
  Microsoft::Diagnostics::HeartBeat::~HeartBeat((Microsoft::Diagnostics::HeartBeat *)this);
  operator delete(this, (const struct std::nothrow_t *)0x240);
  return this;
}
