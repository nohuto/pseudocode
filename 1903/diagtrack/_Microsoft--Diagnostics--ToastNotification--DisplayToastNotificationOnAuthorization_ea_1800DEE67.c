/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange_::_1_::catch$4 @ 0x1800DEE67
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1320),
                           (void *)0x79,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                           a4);
  return &loc_1800DEE08;
}
