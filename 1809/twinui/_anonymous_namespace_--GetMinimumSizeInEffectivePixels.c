/*
 * XREFs of _anonymous_namespace_::GetMinimumSizeInEffectivePixels @ 0x1802C2AF8
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802C1D18 (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802E3540 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802D91A4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::GetMinimumSizeInEffectivePixels(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx
  HWND v4; // rax
  HWND v5; // rsi
  int PropW; // ebp
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = -2147467259;
  v4 = (HWND)anonymous_namespace_::WindowFromViewWrapper(a1);
  v5 = v4;
  if ( v4 )
  {
    PropW = (unsigned int)GetPropW(v4, L"Windows.ApplicationView.PreferredMinSize.X");
    v7 = (unsigned int)GetPropW(v5, L"Windows.ApplicationView.PreferredMinSize.Y");
    if ( PropW > 0 && v7 > 0 )
    {
      v3 = 0;
      *a2 = __PAIR64__(v7, PropW);
    }
  }
  else
  {
    v3 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  return v3;
}
