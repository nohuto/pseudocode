/*
 * XREFs of ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800C2CFC
 * Callers:
 *     _lambda_2a060e8e6002770c7c7173e22e023c38_::operator() @ 0x1800181A8 (_lambda_2a060e8e6002770c7c7173e22e023c38_--operator().c)
 *     _lambda_627ae1e2392e9df3ae24ae8bc2dc1730_::operator() @ 0x1800183A0 (_lambda_627ae1e2392e9df3ae24ae8bc2dc1730_--operator().c)
 *     _lambda_c81ccf01121fb637e87ba3ef25e8fc47_::operator() @ 0x1800184F0 (_lambda_c81ccf01121fb637e87ba3ef25e8fc47_--operator().c)
 *     _lambda_e2f4b031e27aa1fec32f75f943169741_::operator() @ 0x180018A54 (_lambda_e2f4b031e27aa1fec32f75f943169741_--operator().c)
 *     _lambda_f8e35304ec91ff397421cfef0e3609ce_::operator() @ 0x180018CC0 (_lambda_f8e35304ec91ff397421cfef0e3609ce_--operator().c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180079BEC (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180079FB8 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18009F7AC (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A0BC8 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D2B04 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800D2C58 (-SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F4EBC (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800F5464 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800F5888 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::BlackBox::LogStringEvent(_FILETIME a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  int v7; // eax
  _Mtx_t v8; // [rsp+28h] [rbp-20h] BYREF
  char v9; // [rsp+30h] [rbp-18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+8h] BYREF

  SystemTimeAsFileTime = a1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)a3);
  v5 = *(_QWORD *)(a3 + 88);
  v6 = 5 * (*(unsigned int *)(a3 + 80) % (unsigned __int64)((*(_QWORD *)(a3 + 96) - v5) / 40));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(v5 + 8 * v6) = SystemTimeAsFileTime;
  std::wstring::operator=((_OWORD *)(v5 + 8 + 8 * v6), a2);
  ++*(_DWORD *)(a3 + 80);
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
}
