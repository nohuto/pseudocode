/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch$3 @ 0x1800E04C5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0x152,
                            (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                            a4);
  return &loc_1801006DC;
}
