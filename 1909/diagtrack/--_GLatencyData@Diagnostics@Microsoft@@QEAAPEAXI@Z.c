/*
 * XREFs of ??_GLatencyData@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007EEC8
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180080B44 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180083A74 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180086708 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180201FD0 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::LatencyData *__fastcall Microsoft::Diagnostics::LatencyData::`scalar deleting destructor'(
        Microsoft::Diagnostics::LatencyData *this)
{
  int v2; // eax
  _Mtx_t v4; // [rsp+28h] [rbp-20h] BYREF
  char v5; // [rsp+30h] [rbp-18h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v4,
    (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
  if ( v5 )
  {
    v2 = _Mtx_unlock(v4);
    if ( v2 )
      std::_Throw_C_error(v2);
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
  operator delete(this);
  return this;
}
