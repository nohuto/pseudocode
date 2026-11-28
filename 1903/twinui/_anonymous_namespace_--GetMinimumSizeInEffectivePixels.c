/*
 * XREFs of _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1802E0CB8
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802DFB2C (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x180303CC8 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::GetMinimumSizeInEffectivePixels(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        tagSIZE *size)
{
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rsi
  int PropW; // ebp
  int v7; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  *size = 0LL;
  v3 = -2147467259;
  v4 = anonymous_namespace_::WindowFromViewWrapper(view);
  v5 = v4;
  if ( v4 )
  {
    PropW = (unsigned int)GetPropW(v4, L"Windows.ApplicationView.PreferredMinSize.X");
    v7 = (unsigned int)GetPropW(v5, L"Windows.ApplicationView.PreferredMinSize.Y");
    if ( PropW > 0 && v7 > 0 )
    {
      v3 = 0;
      *size = (tagSIZE)__PAIR64__(v7, PropW);
    }
  }
  else
  {
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x211u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      -2147418113);
  }
  return v3;
}
