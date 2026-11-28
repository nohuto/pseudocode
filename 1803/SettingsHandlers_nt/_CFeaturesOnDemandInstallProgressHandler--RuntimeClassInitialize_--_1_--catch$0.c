/*
 * XREFs of _CFeaturesOnDemandInstallProgressHandler::RuntimeClassInitialize_::_1_::catch$0 @ 0x180055946
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180090DB4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CFeaturesOnDemandInstallProgressHandler::RuntimeClassInitialize_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 104),
                            (void *)0x30,
                            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\featuresond"
                                          "emandinstallprogresshandler.cpp",
                            a4);
  return &loc_180055916;
}
