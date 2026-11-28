/*
 * XREFs of __lambda_17df5c4893933ecfb925b87cd542c5af_::operator()_::_1_::catch$8 @ 0x18029AD69
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_17df5c4893933ecfb925b87cd542c5af_::operator()_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 472),
                           0x3C0u,
                           "internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return &_LN15_3;
}
