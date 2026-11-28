/*
 * XREFs of _wil::details::CallAndHandleErrorsWithReturnType_void_wistd::function_void___cdecl(long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail__)__long_&_Windows::Internal::ComposableShell::Tabs::ITabThumbnail___0__::_1_::catch$0 @ 0x1801E9FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::details::CallAndHandleErrorsWithReturnType_void_wistd::function_void___cdecl_long_Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____long___Windows::Internal::ComposableShell::Tabs::ITabThumbnail___0__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 56),
                           0x4E7u,
                           "internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
                           a4);
  return &_LN7_21;
}
