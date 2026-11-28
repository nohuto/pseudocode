/*
 * XREFs of _NotesManager::_GetExistingWindowSizeAndPositions_::_1_::catch$4 @ 0x180331879
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180181514 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall NotesManager::_GetExistingWindowSizeAndPositions_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(void **)(a2 + 200),
                           0x14F2u,
                           "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           a4);
  return &_LN52_1;
}
