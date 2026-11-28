/*
 * XREFs of _Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange_::_1_::catch$32 @ 0x1800C3763
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange_::_1_::catch_32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 52) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 904),
                           (void *)0x51,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\toastnotification.cpp",
                           a4);
  return &loc_1800C3714;
}
