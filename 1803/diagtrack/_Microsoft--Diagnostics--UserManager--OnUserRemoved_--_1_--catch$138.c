/*
 * XREFs of _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::catch$138 @ 0x180081E62
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::catch_138(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 192) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 184),
                            (void *)0x336,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
                            a4);
  return &loc_180081DC7;
}
