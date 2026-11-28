/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice_::_1_::catch$3 @ 0x180246DA9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001874C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x1F9,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           a4);
  return &loc_180074521;
}
