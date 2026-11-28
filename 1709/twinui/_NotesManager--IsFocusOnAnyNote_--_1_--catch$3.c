/*
 * XREFs of _NotesManager::IsFocusOnAnyNote_::_1_::catch$3 @ 0x18031A14D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180164458 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x180321734 (-Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall NotesManager::IsFocusOnAnyNote_::_1_::catch_3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(void **)(a2 + 456),
    0xAF0u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    a4);
  NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
    (NotesManagerTraceLogging::IsFocusOnAnyNote *)(a2 + 96),
    *(HWND__ *const *)(a2 + 64),
    **(_DWORD **)(a2 + 32));
  return &_LN35;
}
