/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange_::_1_::catch$4 @ 0x1802BCFC8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801753AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 68) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1304),
                           (void *)0x81,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                           a4);
  return 0LL;
}
