/*
 * XREFs of _Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::catch$5 @ 0x1802B4ED8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TdhFacade::OnEvent_::_1_::catch_5(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 184),
    (void *)0xAB,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\tdhfacade\\tdhfacade.cpp",
    (const char *)0x8007000ELL);
  return 0LL;
}
