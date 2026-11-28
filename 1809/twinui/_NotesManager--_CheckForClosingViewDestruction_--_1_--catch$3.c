/*
 * XREFs of _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$3 @ 0x1802D979C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F1918 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall NotesManager::_CheckForClosingViewDestruction_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 136),
    (void *)0x15B1,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    a4);
  return &loc_1802D96E9;
}
