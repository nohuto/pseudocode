/*
 * XREFs of _Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch$68 @ 0x18017FF6F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType_::_1_::catch_68(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 408),
    348LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
    (const char *)v3);
  wil::details::in1diag3::Return_Hr(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x15D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\ScriptFilterUtils.h",
    (const char *)0x87C51053LL);
  return &loc_18017FF2C;
}
