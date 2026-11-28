/*
 * XREFs of _AgileProfferServiceImpl::RevokeService_::_1_::catch$2 @ 0x1802E36C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AgileProfferServiceImpl::RevokeService_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 72),
                           0x33u,
                           "internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           a4);
  return &_LN9_26;
}
