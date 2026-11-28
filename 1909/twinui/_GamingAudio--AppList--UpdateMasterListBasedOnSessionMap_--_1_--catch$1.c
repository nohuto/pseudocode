/*
 * XREFs of _GamingAudio::AppList::UpdateMasterListBasedOnSessionMap_::_1_::catch$1 @ 0x18025C385
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingAudio::AppList::UpdateMasterListBasedOnSessionMap_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x324,
                           (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                           a4);
  return &loc_18025C2AF;
}
