/*
 * XREFs of ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x18021CB70
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x18021D5CC (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18021D7C0 (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___::DoInvoke @ 0x1802FB710 (CSafeElementProxy--InvokeHelper__lambda_63e8ebfa0a225d174f0540ad4b78040b___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___::DoInvoke @ 0x1802FF4F0 (CSafeElementProxy--InvokeHelper__lambda_4acf1278cb32f082e0ade3dbb282dfcf___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_3125ca4f126c85ff1ea89ea1b1a88d81___::DoInvoke @ 0x180328B20 (CSafeElementProxy--InvokeHelper__lambda_3125ca4f126c85ff1ea89ea1b1a88d81___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_a693dd70ca8aad5baffab74b9cf42d1d___::DoInvoke @ 0x180328C90 (CSafeElementProxy--InvokeHelper__lambda_a693dd70ca8aad5baffab74b9cf42d1d___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___::DoInvoke @ 0x1803EFC70 (CSafeElementProxy--InvokeHelper__lambda_9ef2a2fea65db87659c7d14b0cdc2c76___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___::DoInvoke @ 0x1803EFCE0 (CSafeElementProxy--InvokeHelper__lambda_af7342adeedcdb9d4f4b628eefbf37d4___--DoInvoke.c)
 * Callees:
 *     ??$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z @ 0x18021CB94 (--$element_cast@VFlowUIBase@@@@YAPEAVFlowUIBase@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall ElementCast<DirectUI::Element>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<FlowUIBase>();
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
