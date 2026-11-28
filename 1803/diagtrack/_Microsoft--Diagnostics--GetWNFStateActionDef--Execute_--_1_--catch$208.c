/*
 * XREFs of _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::catch$208 @ 0x180016AA1
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::catch_208(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 84) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 424),
                           (void *)0xE5,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getwnfstateaction.cpp",
                           a4);
  return &loc_1800169D1;
}
