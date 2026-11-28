/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18024FFAC
 * Callers:
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180122C18 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180135990 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18001DEB0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$?4U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18024C010 (--$-4U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@$0A@@-$pair@V-.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@std@@V_lambda_f3375b5538577267164d4b237163fc5d_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@0@V10@V10@V_lambda_f3375b5538577267164d4b237163fc5d_@@@Z @ 0x18024EAC4 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@DU-$char_.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::string>::Input(__int64 a1, const void **a2)
{
  unsigned __int64 v4; // rdi
  const struct Microsoft::Diagnostics::AsimovReportKey *v5; // rcx
  int v6; // ecx
  __int64 v7; // r10
  __int64 v8; // r9
  unsigned __int64 result; // rax
  __int64 v10; // r8
  __int128 *v11; // rdx
  __int128 v12; // xmm2
  __int128 v13; // xmm3
  int v14; // ecx
  const struct Microsoft::Diagnostics::AsimovReportKey *v15; // [rsp+20h] [rbp-58h] BYREF
  char *v16[4]; // [rsp+28h] [rbp-50h] BYREF
  int v17; // [rsp+48h] [rbp-30h]

  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::string,unsigned long>>>>,_lambda_f3375b5538577267164d4b237163fc5d_>(
    &v15,
    *(const struct Microsoft::Diagnostics::AsimovReportKey **)(a1 + 16),
    *(const struct Microsoft::Diagnostics::AsimovReportKey **)(a1 + 24),
    a2);
  v4 = 0LL;
  v5 = v15;
  if ( v15 == *(const struct Microsoft::Diagnostics::AsimovReportKey **)(a1 + 24) )
  {
    std::string::string((__int64)v16, (__int64)a2);
    v17 = 1;
    std::pair<std::string,unsigned long>::operator=<std::pair<std::string,unsigned long>,0>(
      *(_QWORD *)(a1 + 16),
      (__int64)v16);
    std::string::_Tidy_deallocate(v16);
  }
  else
  {
    ++*((_DWORD *)v15 + 8);
    v4 = ((__int64)v5 - *(_QWORD *)(a1 + 16)) / 40;
  }
  v6 = 48271 * (unsigned __int64)*(unsigned int *)(a1 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(a1 + 8) = v6;
  v7 = (unsigned int)(unsigned __int16)v6 + 1;
  v8 = *(_QWORD *)(a1 + 16);
  result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v8) * (__int128)0x6666666666666667LL) >> 64) >> 4)
         + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v8) * (__int128)0x6666666666666667LL) >> 64) >> 63)
         - 1;
  if ( v4 < result )
  {
    v10 = 40 * v4;
    do
    {
      v11 = (__int128 *)(v10 + v8);
      result = *(unsigned int *)(v10 + v8 + 72);
      if ( (v7 * (unsigned __int64)(unsigned int)(*(_DWORD *)(a1 + 4) + 16 * *(_DWORD *)(v10 + v8 + 32))) >> 20 < result )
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
      ++v4;
      v10 += 40LL;
      v8 = *(_QWORD *)(a1 + 16);
      result = ((__int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v8) * (__int128)0x6666666666666667LL) >> 64) >> 4)
             + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(a1 + 24) - v8) * (__int128)0x6666666666666667LL) >> 64) >> 63)
             - 1;
    }
    while ( v4 < result );
  }
  ++*(_DWORD *)a1;
  return result;
}
