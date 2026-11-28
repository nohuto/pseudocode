/*
 * XREFs of _AgileProfferServiceImpl::QueryService_::_1_::catch$6 @ 0x1800D8C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AgileProfferServiceImpl::QueryService_::_1_::catch_6(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 104),
                            0x4Cu,
                            "internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h");
  return &_LN20;
}
