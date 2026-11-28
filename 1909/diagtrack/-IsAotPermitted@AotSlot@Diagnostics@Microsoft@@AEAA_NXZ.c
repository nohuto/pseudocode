/*
 * XREFs of ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801A1D4C
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A3604 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043770 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_4abe0af13e4ccd6c5b59a0060913ba45_::operator() @ 0x1801A1174 (_lambda_4abe0af13e4ccd6c5b59a0060913ba45_--operator().c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AotSlot::IsAotPermitted(Microsoft::Diagnostics::AotSlot *this)
{
  char v1; // bl
  __int128 v3; // [rsp+40h] [rbp-18h] BYREF

  v1 = 1;
  if ( *((_BYTE *)this + 61) )
  {
    v1 = 0;
  }
  else
  {
    v3 = *(_OWORD *)&off_1802A2800;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v3);
  }
  lambda_4abe0af13e4ccd6c5b59a0060913ba45_::operator()();
  return v1;
}
