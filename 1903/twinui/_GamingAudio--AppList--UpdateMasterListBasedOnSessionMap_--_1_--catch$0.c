/*
 * XREFs of _GamingAudio::AppList::UpdateMasterListBasedOnSessionMap_::_1_::catch$0 @ 0x18025D562
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180137DDC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingAudio::AppList::UpdateMasterListBasedOnSessionMap_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 88),
                           0x313u,
                           "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
                           a4);
  return &_LN22_6;
}
