/*
 * XREFs of _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x180319264
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x180318570 (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x180319414 (_anonymous_namespace_--GetNoteMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x18032F0DC (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::GetMinimumSizeInRawPixels(
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        tagSIZE *size)
{
  HWND v3; // rax
  HWND v4; // rbx
  unsigned int v5; // ebx
  unsigned int v6; // edx
  int PropW; // ebp
  int v8; // eax
  int v9; // edi
  HRESULT ScaleFactorForWindow; // eax
  int v11; // r8d
  void *retaddr; // [rsp+28h] [rbp+0h]
  tagSIZE scaleFactor; // [rsp+38h] [rbp+10h] BYREF

  *size = 0LL;
  v3 = anonymous_namespace_::WindowFromViewWrapper(view);
  v4 = v3;
  if ( !v3 )
  {
    v5 = -2147418113;
    v6 = 474;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
    return v5;
  }
  PropW = (unsigned int)GetPropW(v3, L"Windows.ApplicationView.PreferredMinSize.X");
  v8 = (unsigned int)GetPropW(v4, L"Windows.ApplicationView.PreferredMinSize.Y");
  v9 = v8;
  if ( PropW <= 0 || v8 <= 0 )
  {
    v5 = -2147467259;
    v6 = 479;
    goto LABEL_9;
  }
  ScaleFactorForWindow = GetScaleFactorForWindow(v4, &scaleFactor);
  v5 = ScaleFactorForWindow;
  if ( ScaleFactorForWindow >= 0 )
  {
    v11 = v9 * scaleFactor.cx;
    scaleFactor.cx = PropW * scaleFactor.cx / 100;
    scaleFactor.cy = v11 / 100;
    *size = scaleFactor;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1E2u,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    ScaleFactorForWindow);
  return v5;
}
