/*
 * XREFs of _Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger_::_1_::catch$58 @ 0x1800435BC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18003688C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistTrigger_::_1_::catch_58(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 472),
                            (void *)0x9D,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                            a4);
  return &loc_18004351B;
}
