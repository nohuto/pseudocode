/*
 * XREFs of ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18028BE84
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18028C98C (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18028CBCC (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___::DoInvoke @ 0x18035C420 (CSafeElementProxy--InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___::DoInvoke @ 0x180360600 (CSafeElementProxy--InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___--DoInvoke.c)
 *     _lambda_b1e803f170ecf70a073de37c3d46f0f1_::operator() @ 0x18038BA60 (_lambda_b1e803f170ecf70a073de37c3d46f0f1_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_bec6b18856d564438e7268202f7f4c36___::DoInvoke @ 0x18038BEE0 (CSafeElementProxy--InvokeHelper__lambda_bec6b18856d564438e7268202f7f4c36___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke @ 0x18043B4F0 (CSafeElementProxy--InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x18043B560 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x18028BEFC (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<DirectUI::Element>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<FlowUIBase>();
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
