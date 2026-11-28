/*
 * XREFs of __anonymous_namespace_::NotePositioner::PositionNote_::_1_::catch$1 @ 0x18025D214
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C0BE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _anonymous_namespace_::NotePositioner::PositionNote_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0x39B,
                            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                            a4);
  return &loc_18025D1D2;
}
