/*
 * XREFs of _anonymous_namespace_::IsWindowRightToLeft @ 0x1802E1FEC
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x180301A54 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x180303750 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::IsWindowRightToLeft(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        bool *rightToLeft)
{
  HWND v3; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *rightToLeft = 0;
  v3 = anonymous_namespace_::WindowFromViewWrapper(view);
  if ( v3 )
  {
    *rightToLeft = (GetWindowLongPtrW(v3, -20) & 0x400000) != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4ACu,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147467259);
    return 2147500037LL;
  }
}
