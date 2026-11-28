/*
 * XREFs of _AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::catch$20 @ 0x18026173A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18013A7EC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault_::_1_::catch_20(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 52) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 744),
                           (void *)0x5A4,
                           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                           a4);
  return &loc_1802616DA;
}
