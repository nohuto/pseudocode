/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::LogRejectedEvents_::_1_::catch$85 @ 0x18006C593
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800554D0 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::LogRejectedEvents_::_1_::catch_85(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1512),
    (void *)0x3C3,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
    a4);
  return &loc_18006C536;
}
