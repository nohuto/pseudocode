/*
 * XREFs of ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18021E740
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x1801344F0 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180026E44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_bac5050bab805c759b54fb894280cb4e_::operator() @ 0x18021E580 (_lambda_bac5050bab805c759b54fb894280cb4e_--operator().c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AotSlot::IsAotPermitted(Microsoft::Diagnostics::AotSlot *this)
{
  char v1; // bl
  __int128 v3; // [rsp+30h] [rbp-18h] BYREF

  v1 = 1;
  if ( *((_BYTE *)this + 61) )
  {
    v1 = 0;
  }
  else
  {
    v3 = *(_OWORD *)&off_1802DDBB0;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v3);
  }
  lambda_bac5050bab805c759b54fb894280cb4e_::operator()();
  return v1;
}
