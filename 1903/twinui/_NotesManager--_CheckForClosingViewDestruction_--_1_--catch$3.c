/*
 * XREFs of _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$3 @ 0x1802F9CC9
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801131A8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall NotesManager::_CheckForClosingViewDestruction_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 136),
    0x1737u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    a4);
  return &_LN21_7;
}
