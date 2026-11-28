/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::catch$104 @ 0x1800DE841
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::catch_104(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 424),
                            (void *)0xDE,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                            a4);
  return &loc_1800DE7BB;
}
