/*
 * XREFs of _NotesManager::_GetNoteFrameWindows_::_1_::catch$5 @ 0x1802DC3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801166D4 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall NotesManager::_GetNoteFrameWindows_::_1_::catch_5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0x15C5,
                            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                            a4);
  return &loc_1802DC376;
}
