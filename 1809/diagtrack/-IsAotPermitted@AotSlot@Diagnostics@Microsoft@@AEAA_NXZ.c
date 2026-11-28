/*
 * XREFs of ?IsAotPermitted@AotSlot@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180199B9C
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18019B414 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800431EC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     _lambda_1a45e2b402e60d0ee6c164b9ac558700_::operator() @ 0x1801991A4 (_lambda_1a45e2b402e60d0ee6c164b9ac558700_--operator().c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::AotSlot::IsAotPermitted(Microsoft::Diagnostics::AotSlot *this)
{
  char v1; // bl
  __m128i v3; // [rsp+40h] [rbp-18h] BYREF

  v1 = 1;
  if ( *((_BYTE *)this + 61) )
  {
    v1 = 0;
  }
  else
  {
    v3 = *(__m128i *)&off_180271440;
    Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v3);
  }
  lambda_1a45e2b402e60d0ee6c164b9ac558700_::operator()();
  return v1;
}
