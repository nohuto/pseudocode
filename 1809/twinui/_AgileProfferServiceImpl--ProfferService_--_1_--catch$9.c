/*
 * XREFs of _AgileProfferServiceImpl::ProfferService_::_1_::catch$9 @ 0x1800C56D7
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AgileProfferServiceImpl::ProfferService_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 168),
                           (void *)0x20,
                           (unsigned int)"internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           a4);
  return &loc_18006D44E;
}
