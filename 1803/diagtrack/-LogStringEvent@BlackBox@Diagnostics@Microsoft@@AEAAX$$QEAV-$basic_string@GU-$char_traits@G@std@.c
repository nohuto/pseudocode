/*
 * XREFs of ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8
 * Callers:
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180063B40 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUHttpResponse@23@AEAVHeartBeat@23@@Z @ 0x180063E24 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     _lambda_7e0df89b55b1e455a68caab92f9c2433_::operator() @ 0x1800853C8 (_lambda_7e0df89b55b1e455a68caab92f9c2433_--operator().c)
 *     _lambda_98fd9db1c1ce4578c25e24d5bb58269b_::operator() @ 0x180085678 (_lambda_98fd9db1c1ce4578c25e24d5bb58269b_--operator().c)
 *     _lambda_adf060a09d9a42911bdd1ffd942c9834_::operator() @ 0x1800858A4 (_lambda_adf060a09d9a42911bdd1ffd942c9834_--operator().c)
 *     _lambda_efd0f854f4b650f821a78bc7faaa5c01_::operator() @ 0x180085A38 (_lambda_efd0f854f4b650f821a78bc7faaa5c01_--operator().c)
 *     _lambda_f705d3c6cdd7357dbcfd16552e2503b1_::operator() @ 0x180085EEC (_lambda_f705d3c6cdd7357dbcfd16552e2503b1_--operator().c)
 *     ?CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180086D8C (-CalculateBatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180087FEC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0594 (-OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800B06DC (-SetArmed@ConditionalTimer@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800CE16C (-Destroy@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800CE6A4 (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z @ 0x1800CEA4C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXK0K@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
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
