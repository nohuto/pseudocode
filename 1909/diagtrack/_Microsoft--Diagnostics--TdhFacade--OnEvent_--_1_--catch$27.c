/*
 * XREFs of _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::catch$27 @ 0x18028A28A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::catch_27(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0xAB,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
    (const char *)0x8007000ELL);
  return &loc_18028A23C;
}
