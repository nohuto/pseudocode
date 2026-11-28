/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::catch$17 @ 0x1802BCF80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801753AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToast_::_1_::catch_17(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 408),
                            (void *)0xEA,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                            a4);
  return 0LL;
}
