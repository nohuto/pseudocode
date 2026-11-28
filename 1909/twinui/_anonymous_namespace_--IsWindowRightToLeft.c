/*
 * XREFs of _anonymous_namespace_::IsWindowRightToLeft @ 0x1802E103C
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180300AB4 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1803027B0 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F8734 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::IsWindowRightToLeft(__int64 a1, bool *a2)
{
  HWND v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v3 = (HWND)anonymous_namespace_::WindowFromViewWrapper(a1);
  if ( v3 )
  {
    *a2 = (GetWindowLongPtrW(v3, -20) & 0x400000) != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AC,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
