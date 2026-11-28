/*
 * XREFs of _SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::DoGenericAsyncWork_::_1_::catch$0 @ 0x18004C3D3
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AFEE4 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::DoGenericAsyncWork_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x264,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    a4);
  return &loc_18004C3CE;
}
