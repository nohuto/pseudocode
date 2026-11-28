/*
 * XREFs of _NotesManager::_FixUpNoteWindowOwners_::_1_::catch$6 @ 0x180273640
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0BE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall NotesManager::_FixUpNoteWindowOwners_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 600),
                           (void *)0x16F1,
                           (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                           a4);
  return &loc_1802735C6;
}
