/*
 * XREFs of _SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::get_IsApplicable_::_1_::catch$0 @ 0x180036F19
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800B0720 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::get_IsApplicable_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x90,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfi"
                                         "lteringsettingshandlers.cpp",
                           a4);
  return &loc_180036F0F;
}
