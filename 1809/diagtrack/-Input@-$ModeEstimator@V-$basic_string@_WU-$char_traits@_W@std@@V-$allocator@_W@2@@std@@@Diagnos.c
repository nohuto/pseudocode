/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801C2ADC
 * Callers:
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x1801C2904 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801F7304 (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1801F8464 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18022273C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_________lambda_8f0406de89755ebd6a3769ba2499d5ef___ @ 0x1801C1F7C (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--pair_std--basic_stri.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 v6; // rcx
  __int64 v7; // r10
  __int64 i; // r9
  __int64 v9; // r8
  unsigned __int64 result; // rax
  __int128 *v11; // rdx
  __int128 v12; // xmm2
  __int128 v13; // xmm3
  int v14; // ecx
  _QWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v16[32]; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+50h] [rbp-28h]

  v15[1] = -2LL;
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____unsigned_long_________lambda_8f0406de89755ebd6a3769ba2499d5ef___(
    v15,
    *(_QWORD *)(a1 + 16),
    *(_QWORD *)(a1 + 24),
    a2);
  v3 = 0LL;
  v4 = v15[0];
  if ( v15[0] == *(_QWORD *)(a1 + 24) )
  {
    std::wstring::wstring((__int64)v16);
    v17 = 1;
    v5 = *(_QWORD *)(a1 + 16);
    std::wstring::operator=((_OWORD *)v5, (__int64)v16);
    *(_DWORD *)(v5 + 32) = v17;
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  else
  {
    ++*(_DWORD *)(v15[0] + 32LL);
    v3 = (v4 - *(_QWORD *)(a1 + 16)) / 40;
  }
  v6 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v6;
  v7 = (unsigned int)(unsigned __int16)v6 + 1;
  for ( i = 40 * v3; ; i += 40LL )
  {
    v9 = *(_QWORD *)(a1 + 16);
    result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v9) * (__int128)0x6666666666666667LL) >> 64) >> 4)
           + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v9) * (__int128)0x6666666666666667LL) >> 64) >> 63)
           - 1;
    if ( v3 >= result )
      break;
    v11 = (__int128 *)(i + v9);
    result = *(unsigned int *)(i + v9 + 72);
    if ( (v7 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(i + v9 + 32))) >> 20 < result )
      break;
    v12 = *v11;
    v13 = v11[1];
    *v11 = *(__int128 *)((char *)v11 + 40);
    v11[1] = *(__int128 *)((char *)v11 + 56);
    *(__int128 *)((char *)v11 + 40) = v12;
    *(__int128 *)((char *)v11 + 56) = v13;
    v14 = *((_DWORD *)v11 + 8);
    *((_DWORD *)v11 + 8) = *((_DWORD *)v11 + 18);
    *((_DWORD *)v11 + 18) = v14;
    ++v3;
  }
  ++*(_DWORD *)a1;
  return result;
}
