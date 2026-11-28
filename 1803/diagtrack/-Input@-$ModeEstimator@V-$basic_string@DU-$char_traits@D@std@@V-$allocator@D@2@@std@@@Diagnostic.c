/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801A4478
 * Callers:
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x1801A66AC (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x1801A68E8 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004122C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___ @ 0x18019E9BC (std--_Find_if_unchecked_std--pair_std--basic_string_char_std--char_traits_char__std--allocator_c.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::string>::Input(__int64 a1, const void **a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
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
  _QWORD v16[4]; // [rsp+28h] [rbp-50h] BYREF
  int v17; // [rsp+48h] [rbp-30h]

  v4 = std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___(
         *(_QWORD *)(a1 + 16),
         *(_QWORD *)(a1 + 24),
         a2);
  v5 = 0LL;
  if ( v4 == *(_QWORD *)(a1 + 24) )
  {
    std::string::string(v16, (__int64)a2);
    v17 = 1;
    v6 = *(_QWORD *)(a1 + 16);
    std::string::operator=((_OWORD *)v6, (__int64)v16);
    *(_DWORD *)(v6 + 32) = v17;
    std::string::_Tidy_deallocate((__int64)v16);
  }
  else
  {
    ++*(_DWORD *)(v4 + 32);
    v5 = (v4 - *(_QWORD *)(a1 + 16)) / 40;
  }
  v7 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v7;
  v8 = (unsigned int)(unsigned __int16)v7 + 1;
  for ( i = 40 * v5; ; i += 40LL )
  {
    v10 = *(_QWORD *)(a1 + 16);
    result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v10) * (__int128)0x6666666666666667LL) >> 64) >> 4)
           + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v10) * (__int128)0x6666666666666667LL) >> 64) >> 63)
           - 1;
    if ( v5 >= result )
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
    ++v5;
  }
  ++*(_DWORD *)a1;
  return result;
}
