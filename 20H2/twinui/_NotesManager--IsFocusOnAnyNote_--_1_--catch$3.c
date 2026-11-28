/*
 * XREFs of _NotesManager::IsFocusOnAnyNote_::_1_::catch$3 @ 0x1802B4E26
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801143C8 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802BC044 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall NotesManager::IsFocusOnAnyNote_::_1_::catch_3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 456),
    (void *)0xBF4,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    a4);
  NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
    (NotesManagerTraceLogging::IsFocusOnAnyNote *)(a2 + 96),
    *(HWND *)(a2 + 64),
    **(_DWORD **)(a2 + 32));
  return &loc_1802B4DC1;
}
