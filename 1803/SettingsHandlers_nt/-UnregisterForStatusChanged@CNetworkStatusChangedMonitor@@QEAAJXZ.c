/*
 * XREFs of ?UnregisterForStatusChanged@CNetworkStatusChangedMonitor@@QEAAJXZ @ 0x180053E20
 * Callers:
 *     ?OnSingletonDeinit@CNetworkStatusMonitorSingleton@@MEAAXXZ @ 0x180053B90 (-OnSingletonDeinit@CNetworkStatusMonitorSingleton@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CNetworkStatusChangedMonitor::UnregisterForStatusChanged(CNetworkStatusChangedMonitor *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 3) )
  {
    v2 = *((_QWORD *)this + 2);
    if ( v2 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 104LL))(v2, *((_QWORD *)this + 3));
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3E,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\networkstatuschangedmonitor.cpp",
          (const char *)(unsigned int)v3,
          v6);
        return v4;
      }
      *((_QWORD *)this + 3) = 0LL;
    }
  }
  return 0LL;
}
