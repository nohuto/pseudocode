/*
 * XREFs of _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$2 @ 0x18011113C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180164458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch_2(__int64 a1, __int64 a2)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 168),
    0x406u,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp");
  return &loc_18012B3A4;
}
