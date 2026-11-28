/*
 * XREFs of _SystemSettings::OptionalFeatures::CCbsSessionListener::NotifySessionChange_::_1_::catch$5 @ 0x1801D49D5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::OptionalFeatures::CCbsSessionListener::NotifySessionChange_::_1_::catch_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 72),
                            281LL,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\lib\\cbsprogresshelper.cpp",
                            a4);
  return &loc_1801D49B4;
}
