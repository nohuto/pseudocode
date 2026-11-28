/*
 * XREFs of _ThemeAppModelWrapper::ValidateRegistry_::_1_::catch$31 @ 0x1802659DF
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ThemeAppModelWrapper::ValidateRegistry_::_1_::catch_31(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1288),
                            285LL,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\th"
                                     "emeappmodelwrapper.cpp",
                            a4);
  return &loc_180265922;
}
