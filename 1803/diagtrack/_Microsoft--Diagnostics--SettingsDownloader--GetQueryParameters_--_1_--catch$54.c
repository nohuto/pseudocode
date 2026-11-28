/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::catch$54 @ 0x1800C53C8
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18004F410 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::catch_54(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0x233,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsdownloader.cpp",
    a4);
  return &loc_1800C531B;
}
