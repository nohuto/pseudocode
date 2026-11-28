/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::UninitializeComponent_::_1_::catch$17 @ 0x180079EA5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::LifetimeManager::UninitializeComponent_::_1_::catch_17(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x45D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           a4);
  return &loc_180079E8A;
}
