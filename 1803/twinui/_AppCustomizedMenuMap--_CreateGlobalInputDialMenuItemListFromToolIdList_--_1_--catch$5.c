/*
 * XREFs of _AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::catch$5 @ 0x1802068DB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0BE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 872),
                           (void *)0x63A,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           a4);
  return &loc_180206886;
}
