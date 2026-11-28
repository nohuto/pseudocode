/*
 * XREFs of ?Input@?$SimpleDistroInfo@_K@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180111DF8
 * Callers:
 *     ?ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18011537C (-ReportUpdateRulesTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ReportDefaultPersistTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18012B858 (-ReportDefaultPersistTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801BAAA8 (-ReportConsumerCallbackTct@UsageAnalyzer@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SimpleDistroInfo<unsigned __int64>::Input(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  double v3; // xmm1_8
  unsigned __int64 v4; // rax
  __int64 result; // rax
  double v6; // xmm2_8
  double v7; // xmm3_8
  double v8; // xmm0_8

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (double)(int)a2;
  if ( a2 < v2 )
    v2 = a2;
  *(_QWORD *)(a1 + 8) = v2;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 < a2 )
    v4 = a2;
  *(_QWORD *)(a1 + 16) = v4;
  result = ++*(_QWORD *)a1;
  if ( a2 < 0 )
    v3 = v3 + 1.844674407370955e19;
  v6 = v3 - *(double *)(a1 + 24);
  v7 = (double)(int)result;
  if ( result < 0 )
    v7 = v7 + 1.844674407370955e19;
  v8 = v6 / v7 + *(double *)(a1 + 24);
  *(double *)(a1 + 24) = v8;
  *(double *)(a1 + 32) = (v3 - v8) * v6 + *(double *)(a1 + 32);
  return result;
}
