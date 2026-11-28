/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent_::_1_::catch$16 @ 0x1800439EC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 344),
                            (void *)0x1C7,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                            a4);
  return &loc_1800439A1;
}
