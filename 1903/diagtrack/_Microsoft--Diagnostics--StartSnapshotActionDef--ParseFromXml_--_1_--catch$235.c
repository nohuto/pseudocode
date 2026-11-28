/*
 * XREFs of _Microsoft::Diagnostics::StartSnapshotActionDef::ParseFromXml_::_1_::catch$235 @ 0x18025812C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180039F60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::StartSnapshotActionDef::ParseFromXml_::_1_::catch_235(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 36) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 424),
                           (void *)0x129,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\startsnapshotaction.cpp",
                           a4);
  return &loc_1802580C8;
}
