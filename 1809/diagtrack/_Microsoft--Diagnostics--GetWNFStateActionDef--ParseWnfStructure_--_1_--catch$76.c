/*
 * XREFs of _Microsoft::Diagnostics::GetWNFStateActionDef::ParseWnfStructure_::_1_::catch$76 @ 0x180241A02
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180043AA4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::GetWNFStateActionDef::ParseWnfStructure_::_1_::catch_76(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0x207,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           a4);
  return &loc_1802419C1;
}
