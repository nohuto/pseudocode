/*
 * XREFs of ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801A219C
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801A3A44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800393D8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_4abe0af13e4ccd6c5b59a0060913ba45_::operator() @ 0x1801A15C4 (_lambda_4abe0af13e4ccd6c5b59a0060913ba45_--operator().c)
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
    v3 = *(_OWORD *)&off_18029E640;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v3);
  }
  lambda_4abe0af13e4ccd6c5b59a0060913ba45_::operator()();
  return v1;
}
