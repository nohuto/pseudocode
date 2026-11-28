/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801FF8C0
 * Callers:
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180202810 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180202AB0 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_________lambda_f3375b5538577267164d4b237163fc5d___ @ 0x1801FD9D4 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_std--pair_st_ea_1801FD9D4.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::string>::Input(__int64 a1, const void **a2)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned __int64 v7; // rcx
  __int64 v8; // r10
  __int64 i; // r9
  __int64 v10; // r8
  unsigned __int64 result; // rax
  __int128 *v12; // rdx
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  int v15; // ecx
  __int64 v16[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v17[4]; // [rsp+30h] [rbp-48h] BYREF
  int v18; // [rsp+50h] [rbp-28h]

  v16[1] = -2LL;
  std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_________lambda_f3375b5538577267164d4b237163fc5d___(
    v16,
    *(_QWORD *)(a1 + 16),
    *(_QWORD *)(a1 + 24),
    a2);
  v4 = 0LL;
  v5 = v16[0];
  if ( v16[0] == *(_QWORD *)(a1 + 24) )
  {
    std::string::string(v17, (__int64)a2);
    v18 = 1;
    v6 = *(_QWORD *)(a1 + 16);
    std::string::operator=((_OWORD *)v6, (__int64)v17);
    *(_DWORD *)(v6 + 32) = v18;
    std::string::_Tidy_deallocate((__int64)v17);
  }
  else
  {
    ++*(_DWORD *)(v16[0] + 32);
    v4 = (v5 - *(_QWORD *)(a1 + 16)) / 40;
  }
  v7 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v7;
  v8 = (unsigned int)(unsigned __int16)v7 + 1;
  for ( i = 40 * v4; ; i += 40LL )
  {
    v10 = *(_QWORD *)(a1 + 16);
    result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v10) * (__int128)0x6666666666666667LL) >> 64) >> 4)
           + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v10) * (__int128)0x6666666666666667LL) >> 64) >> 63)
           - 1;
    if ( v4 >= result )
      break;
    v12 = (__int128 *)(i + v10);
    result = *(unsigned int *)(i + v10 + 72);
    if ( (v8 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(i + v10 + 32))) >> 20 < result )
      break;
    v13 = *v12;
    v14 = v12[1];
    *v12 = *(__int128 *)((char *)v12 + 40);
    v12[1] = *(__int128 *)((char *)v12 + 56);
    *(__int128 *)((char *)v12 + 40) = v13;
    *(__int128 *)((char *)v12 + 56) = v14;
    v15 = *((_DWORD *)v12 + 8);
    *((_DWORD *)v12 + 8) = *((_DWORD *)v12 + 18);
    *((_DWORD *)v12 + 18) = v15;
    ++v4;
  }
  ++*(_DWORD *)a1;
  return result;
}
