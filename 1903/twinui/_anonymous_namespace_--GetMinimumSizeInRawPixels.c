/*
 * XREFs of _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x1802E0D6C
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802DFB2C (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802E0F2C (_anonymous_namespace_--GetNoteMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F96D4 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::GetMinimumSizeInRawPixels(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        tagSIZE *size)
{
  HWND v3; // rax
  HWND v4; // rbx
  HRESULT ScaleFactorForWindow; // ebx
  unsigned int v6; // edx
  int PropW; // ebp
  int v8; // eax
  int v9; // edi
  int v10; // r8d
  void *retaddr; // [rsp+28h] [rbp+0h]
  tagSIZE scaleFactor; // [rsp+38h] [rbp+10h] BYREF

  *size = 0LL;
  v3 = anonymous_namespace_::WindowFromViewWrapper(view);
  v4 = v3;
  if ( v3 )
  {
    PropW = (unsigned int)GetPropW(v3, L"Windows.ApplicationView.PreferredMinSize.X");
    v8 = (unsigned int)GetPropW(v4, L"Windows.ApplicationView.PreferredMinSize.Y");
    v9 = v8;
    if ( PropW <= 0 || v8 <= 0 )
    {
      ScaleFactorForWindow = -2147467259;
      v6 = 552;
    }
    else
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(v4, &scaleFactor);
      if ( ScaleFactorForWindow >= 0 )
      {
        v10 = v9 * scaleFactor.cx;
        scaleFactor.cx = PropW * scaleFactor.cx / 100;
        scaleFactor.cy = v10 / 100;
        *size = scaleFactor;
        return 0LL;
      }
      v6 = 555;
    }
  }
  else
  {
    ScaleFactorForWindow = -2147418113;
    v6 = 547;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ScaleFactorForWindow);
  return (unsigned int)ScaleFactorForWindow;
}
