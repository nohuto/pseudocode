/*
 * XREFs of _GamingAudio::AppList::AddItemToTempSessionMap_::_1_::catch$0 @ 0x18025A420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180138C84 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingAudio::AppList::AddItemToTempSessionMap_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x2F5,
                           (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                           a4);
  return &loc_18025A412;
}
