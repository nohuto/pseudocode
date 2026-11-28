/*
 * XREFs of _AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::catch$10 @ 0x18029CF92
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AppCustomizedMenuMap::GetAggregateMenuItemsForView_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 432) = wil::details::in1diag3::Return_CaughtException(
                            *(void **)(a2 + 424),
                            0x320u,
                            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                            a4);
  return &_LN81_0;
}
