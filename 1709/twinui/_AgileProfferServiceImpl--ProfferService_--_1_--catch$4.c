/*
 * XREFs of _AgileProfferServiceImpl::ProfferService_::_1_::catch$4 @ 0x180112386
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AgileProfferServiceImpl::ProfferService_::_1_::catch_4(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 168),
                           0x20u,
                           "internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h");
  return &_LN10_0;
}
