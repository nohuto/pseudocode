/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch$3 @ 0x18010FBA4
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 208) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 168),
                            0x154u,
                            "shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp");
  return &loc_18011D886;
}
