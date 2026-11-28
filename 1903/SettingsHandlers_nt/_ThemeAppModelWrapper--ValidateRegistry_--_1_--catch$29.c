/*
 * XREFs of _ThemeAppModelWrapper::ValidateRegistry_::_1_::catch$29 @ 0x18022CE14
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B0720 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ThemeAppModelWrapper::ValidateRegistry_::_1_::catch_29(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 116) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1288),
                            (void *)0x11E,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\th"
                                     "emeappmodelwrapper.cpp",
                            a4);
  return &loc_18022CD57;
}
