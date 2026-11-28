/*
 * XREFs of _GamingAudio::AppList::GetEndpointSessions_::_1_::catch$10 @ 0x18025BE7E
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall GamingAudio::AppList::GetEndpointSessions_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 200),
    0x2A8u,
    "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
    a4);
  return &_LN32_2;
}
