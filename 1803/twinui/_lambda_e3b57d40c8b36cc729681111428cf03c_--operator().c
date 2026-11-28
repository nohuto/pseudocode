/*
 * XREFs of _lambda_e3b57d40c8b36cc729681111428cf03c_::operator() @ 0x180052C30
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___ @ 0x180051850 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0___.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18002D0C0 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ??A?$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@5@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@@std@@QEAAAEAUMonitorRudeWindowData@CGlobalRudeWindowManager@@AEBQEAUHMONITOR__@@@Z @ 0x180052CC8 (--A-$unordered_map@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@U-$hash@PEAU.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall lambda_e3b57d40c8b36cc729681111428cf03c_::operator()(_QWORD *a1, CImmersiveMonitor *a2)
{
  __int64 (__fastcall *v3)(CImmersiveMonitor *, HMONITOR *); // rax
  int Handle; // eax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r8
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR v11; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(__int64 (__fastcall **)(CImmersiveMonitor *, HMONITOR *))(*(_QWORD *)a2 + 40LL);
  if ( v3 == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(a2, &v11);
  else
    Handle = v3(a2, &v11);
  if ( Handle < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24B,
      (unsigned int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)Handle,
      v9);
    __debugbreak();
  }
  v5 = std::unordered_map<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData>::operator[](*a1, &v11);
  v6 = v5;
  if ( *(_DWORD *)(v5 + 16) )
  {
    if ( !*(_QWORD *)(v5 + 8) )
      *(_QWORD *)(v5 + 8) = *(_QWORD *)a1[1];
  }
  else
  {
    v7 = *(_QWORD *)v5;
    *(_QWORD *)(v5 + 8) = *(_QWORD *)a1[1];
    if ( v7 )
    {
      LOBYTE(v5) = -(*(char (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1[2] + 768LL) + 32LL))(
                      *(_QWORD *)(a1[2] + 768LL),
                      *(_QWORD *)a1[1]);
      *(_DWORD *)(v6 + 16) = 2 - ((_BYTE)v5 != 0);
    }
    else
    {
      v5 = a1[1];
      *(_QWORD *)v6 = *(_QWORD *)v5;
      *(_DWORD *)(v6 + 16) = 1;
    }
  }
  return v5;
}
