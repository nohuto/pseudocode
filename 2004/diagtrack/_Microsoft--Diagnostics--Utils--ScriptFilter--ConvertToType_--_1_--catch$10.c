/*
 * XREFs of _Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch$10 @ 0x1802C16C5
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18008D364 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016F0A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch_10(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x15C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
    (const char *)v3);
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 152),
    349LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
    (const char *)0x87C51053LL);
  return 0LL;
}
