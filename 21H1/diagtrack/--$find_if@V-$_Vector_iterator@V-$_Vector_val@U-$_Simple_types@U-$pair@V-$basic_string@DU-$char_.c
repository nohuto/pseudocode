/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@std@@V_lambda_f3375b5538577267164d4b237163fc5d_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@0@V10@V10@V_lambda_f3375b5538577267164d4b237163fc5d_@@@Z @ 0x18024CFB4
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18024E49C (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x1800796C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18024D068 (--0AsimovReportKey@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     memcmp_0 @ 0x1802A610B (memcmp_0.c)
 */

const struct Microsoft::Diagnostics::AsimovReportKey **__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::string,unsigned long>>>>,_lambda_f3375b5538577267164d4b237163fc5d_>(
        const struct Microsoft::Diagnostics::AsimovReportKey **a1,
        const struct Microsoft::Diagnostics::AsimovReportKey *a2,
        const struct Microsoft::Diagnostics::AsimovReportKey *a3,
        const void **a4)
{
  const struct Microsoft::Diagnostics::AsimovReportKey *i; // rsi
  __int64 v8; // rax
  __int64 v9; // r14
  const void *v10; // rdx
  const void *v11; // rcx
  size_t v12; // r8
  bool v13; // bp
  _BYTE v15[48]; // [rsp+20h] [rbp-48h] BYREF

  for ( i = a2; i != a3; i = (const struct Microsoft::Diagnostics::AsimovReportKey *)((char *)i + 40) )
  {
    v8 = Microsoft::Diagnostics::AsimovReportKey::AsimovReportKey((Microsoft::Diagnostics::AsimovReportKey *)v15, i);
    v9 = v8;
    v10 = a4;
    if ( (unsigned __int64)a4[3] >= 0x10 )
      v10 = *a4;
    v11 = (const void *)v8;
    v12 = *(_QWORD *)(v8 + 16);
    if ( *(_QWORD *)(v8 + 24) >= 0x10uLL )
      v11 = *(const void **)v8;
    v13 = (const void *)v12 == a4[2] && !memcmp_0(v11, v10, v12) && *(_DWORD *)(v9 + 32);
    std::string::_Tidy_deallocate((char **)v9);
    if ( v13 )
      break;
  }
  *a1 = i;
  return a1;
}
