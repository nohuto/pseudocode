/*
 * XREFs of _lambda_2ae8870d6bc816a04ba0e39f1c502364_::operator() @ 0x18041F9E4
 * Callers:
 *     ??$Adapt@V_lambda_2ae8870d6bc816a04ba0e39f1c502364_@@@?$CCLambdaAdapter@P6AHPEAUHDC__@@PEAGHPEAUtagRECT@@I_J@Z$05@@SAHPEAUHDC__@@PEAGHPEAUtagRECT@@I_J@Z @ 0x18041F8E0 (--$Adapt@V_lambda_2ae8870d6bc816a04ba0e39f1c502364_@@@-$CCLambdaAdapter@P6AHPEAUHDC__@@PEAGHPEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x18041FEA8 (-ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x18041FF4C (-ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z.c)
 */

__int64 __fastcall lambda_2ae8870d6bc816a04ba0e39f1c502364_::operator()(
        HDC__ *hdc,
        wchar_t *pszText,
        WCHAR *cchText,
        tagRECT *prc,
        struct tagRECT *dwFlags,
        UINT format)
{
  int v8; // r15d
  HGDIOBJ CurrentObject; // rdi
  int v11; // ecx
  int v12; // eax
  int *v13; // rcx
  HWND v14; // rdi
  int v15; // ebp
  DPI_AWARENESS_CONTEXT WindowDpiAwarenessContext; // rax
  UINT DpiForWindow; // eax
  int v18; // edx
  int v19; // ecx
  _DWORD *v20; // r11
  int v21; // r10d
  HFONT FontIndirectW; // rax
  HFONT v23; // rbx
  HGDIOBJ v24; // rdi
  tagLOGFONTW lfCurrentFont; // [rsp+30h] [rbp-A8h] BYREF

  v8 = (int)prc;
  CurrentObject = GetCurrentObject((HDC)pszText, 6u);
  if ( !CurrentObject )
    return 1LL;
  memset_0(&lfCurrentFont, 0, sizeof(lfCurrentFont));
  if ( GetObjectW(CurrentObject, 92, &lfCurrentFont) <= 0 )
    return 1LL;
  v11 = **(_DWORD **)hdc;
  if ( v11 == 1 )
  {
    v12 = DPIToPPIHelpers::ScaleByPPI(**((_DWORD **)hdc + 2), **((HWND__ ***)hdc + 3), SuppressExceptions);
LABEL_13:
    **((_DWORD **)hdc + 1) = v12;
    goto LABEL_14;
  }
  if ( !v11 )
  {
    v13 = (int *)**((_QWORD **)hdc + 4);
    if ( v13 )
    {
      v18 = *v13;
      v19 = **((_DWORD **)hdc + 2);
    }
    else
    {
      v14 = (HWND)**((_QWORD **)hdc + 3);
      v15 = **((_DWORD **)hdc + 2);
      WindowDpiAwarenessContext = GetWindowDpiAwarenessContext(v14);
      if ( AreDpiAwarenessContextsEqual(WindowDpiAwarenessContext, (DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFCLL) )
        DpiForWindow = GetDpiForWindow(v14);
      else
        DpiForWindow = GetDpiForSystem();
      v18 = DpiForWindow;
      v19 = v15;
    }
    v12 = DPIToPPIHelpers::ScaleBySpecificDPI(v19, v18, SuppressExceptions);
    goto LABEL_13;
  }
LABEL_14:
  v20 = (_DWORD *)*((_QWORD *)hdc + 2);
  v21 = **((_DWORD **)hdc + 1);
  if ( v21 == *v20 && v21 == lfCurrentFont.lfHeight )
  {
    DrawTextExW((HDC)pszText, cchText, v8, dwFlags, format, 0LL);
  }
  else
  {
    *v20 = v21;
    FontIndirectW = CreateFontIndirectW(*((const LOGFONTW **)hdc + 2));
    v23 = FontIndirectW;
    if ( FontIndirectW )
    {
      v24 = SelectObject((HDC)pszText, FontIndirectW);
      DrawTextExW((HDC)pszText, cchText, v8, dwFlags, format, 0LL);
      SelectObject((HDC)pszText, v24);
      DeleteObject(v23);
    }
  }
  return 1LL;
}
