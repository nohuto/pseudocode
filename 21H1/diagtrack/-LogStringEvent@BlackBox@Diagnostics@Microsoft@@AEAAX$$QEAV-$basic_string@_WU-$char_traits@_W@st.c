/*
 * XREFs of ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180019164
 * Callers:
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180018BB0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18001A8C0 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180023D08 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800651C4 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800BA8C0 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x1800CE44C (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E2E70 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E7C04 (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180108F34 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010A28C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _lambda_29fb3de308d3b95914d3f18069e70dcc_::operator() @ 0x180198F14 (_lambda_29fb3de308d3b95914d3f18069e70dcc_--operator().c)
 *     _lambda_49f9c7282dd8f2b36f3941630c053a5e_::operator() @ 0x180199194 (_lambda_49f9c7282dd8f2b36f3941630c053a5e_--operator().c)
 *     _lambda_8a463b14baf891c0317a0f261e3f32c5_::operator() @ 0x18019968C (_lambda_8a463b14baf891c0317a0f261e3f32c5_--operator().c)
 *     _lambda_a5d6ec2d7b27780fa48d8a6e86460181_::operator() @ 0x180199760 (_lambda_a5d6ec2d7b27780fa48d8a6e86460181_--operator().c)
 *     _lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_::operator() @ 0x1801998E8 (_lambda_af84f492ac6e9fa41ccbe3bb39e82d7b_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18019A7D0 (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x180062FA0 (-_Move_assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@U_Equa.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::BlackBox::LogStringEvent(_FILETIME a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTimeAsFileTime = a1;
  std::_Mutex_base::lock((std::_Mutex_base *)a3);
  v5 = *(_QWORD *)(a3 + 88);
  v6 = 5 * (*(unsigned int *)(a3 + 80) % (unsigned __int64)((*(_QWORD *)(a3 + 96) - v5) / 40));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(v5 + 8 * v6) = SystemTimeAsFileTime;
  v7 = v5 + 8 + 8 * v6;
  if ( v7 != a2 )
    std::wstring::_Move_assign(v7, a2);
  ++*(_DWORD *)(a3 + 80);
  std::_Mutex_base::unlock((std::_Mutex_base *)a3);
}
