/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch$3 @ 0x1800D9091
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch_3(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 152),
                            0x152u,
                            "shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp");
  return &loc_1800E6490;
}
