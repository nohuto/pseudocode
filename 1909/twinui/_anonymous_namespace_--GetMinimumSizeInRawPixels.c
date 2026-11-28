/*
 * XREFs of _anonymous_namespace_::GetMinimumSizeInRawPixels @ 0x1802DFD9C
 * Callers:
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x1802DEB5C (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802DFF5C (_anonymous_namespace_--GetNoteMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802F8734 (_anonymous_namespace_--WindowFromViewWrapper.c)
 */

__int64 __fastcall anonymous_namespace_::GetMinimumSizeInRawPixels(__int64 a1, _QWORD *a2)
{
  HWND v3; // rax
  HWND v4; // rbx
  int ScaleFactorForWindow; // ebx
  __int64 v6; // rdx
  int PropW; // ebp
  int v8; // eax
  int v9; // edi
  int v10; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = (HWND)anonymous_namespace_::WindowFromViewWrapper(a1);
  v4 = v3;
  if ( v3 )
  {
    PropW = (unsigned int)GetPropW(v3, L"Windows.ApplicationView.PreferredMinSize.X");
    v8 = (unsigned int)GetPropW(v4, L"Windows.ApplicationView.PreferredMinSize.Y");
    v9 = v8;
    if ( PropW <= 0 || v8 <= 0 )
    {
      ScaleFactorForWindow = -2147467259;
      v6 = 552LL;
    }
    else
    {
      ScaleFactorForWindow = GetScaleFactorForWindow(v4, &v13);
      if ( ScaleFactorForWindow >= 0 )
      {
        v10 = v9 * v13;
        LODWORD(v13) = PropW * (int)v13 / 100;
        HIDWORD(v13) = v10 / 100;
        *a2 = v13;
        return 0LL;
      }
      v6 = 555LL;
    }
  }
  else
  {
    ScaleFactorForWindow = -2147418113;
    v6 = 547LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ScaleFactorForWindow);
  return (unsigned int)ScaleFactorForWindow;
}
