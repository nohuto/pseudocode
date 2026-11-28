/*
 * XREFs of ??$make_unique@VConnectivityHeartBeat@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1800707C4
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180076380 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801B811C (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ConnectivityHeartBeat,,0>(_QWORD *a1)
{
  Microsoft::Diagnostics::ConnectivityHeartBeat *v2; // rax

  v2 = (Microsoft::Diagnostics::ConnectivityHeartBeat *)operator new(0x80uLL);
  *a1 = Microsoft::Diagnostics::ConnectivityHeartBeat::ConnectivityHeartBeat(v2);
  return a1;
}
