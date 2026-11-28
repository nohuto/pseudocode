/*
 * XREFs of ?CreateFrameWindow@CDUIViewFrame@@UEAAJPEAUIViewFrameHost@@PEBUtagRECT@@HPEAPEAUHWND__@@@Z @ 0x18005C590
 * Callers:
 *     <none>
 * Callees:
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z @ 0x18004D22C (-AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_N@Z.c)
 *     ?Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18005A620 (-Create@CHWNDView@@SAJPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18005C820 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@wil@@CAX_NW4.c)
 *     ?Create@?$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z @ 0x18005C980 (-Create@-$CDSA_Base@UMODULEENTRY@@@@QEAAHH@Z.c)
 *     ?InitializeDirectUI@@YAJXZ @ 0x18005C9B8 (-InitializeDirectUI@@YAJXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x18005CE40 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z @ 0x1800C2090 (-_CreateHostWindow@CDUIViewFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x1800FC1A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800FC2CC (-UnInitializeDirectUI@@YAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::CreateFrameWindow(
        CDUIViewFrame *this,
        IUnknown *punk,
        const struct tagRECT *a3,
        int a4,
        HWND *a5)
{
  __int64 v8; // rcx
  int Window; // ebx
  __int64 v10; // rcx
  DirectUI::Element **v11; // rsi
  struct DirectUI::Element *v12; // rdx
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-30h] BYREF

  Window = InitializeDirectUI();
  if ( Window >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v8, 0LL);
    Window = IUnknown_GetWindow(punk, &phwnd);
    if ( Window < 0 )
      goto LABEL_12;
    Window = CDUIViewFrame::_CreateHostWindow((CDUIViewFrame *)((char *)this - 16), phwnd);
    if ( Window < 0 )
      goto LABEL_12;
    if ( !a4 )
      SetDarkModeForWindows::AllowDarkModeForWindow((CDUIViewFrame *)((char *)this + 320), *((HWND *)this + 9), 1);
    Window = DUI_ShellStyleSheet_InitThread(*((HWND *)this + 9));
    if ( Window < 0 )
LABEL_12:
      UnInitializeDirectUI();
  }
  *((_DWORD *)this + 24) = Window;
  if ( Window < 0 )
    goto LABEL_14;
  if ( !(unsigned int)CDSA_Base<MODULEENTRY>::Create((char *)this + 208) )
  {
    Window = -2147467259;
    goto LABEL_14;
  }
  IUnknown_Set((IUnknown **)this + 10, punk);
  wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsageToService(v10, 0LL);
  v11 = (DirectUI::Element **)((char *)this + 104);
  Window = CHWNDView::Create(*((HWND *)this + 9), v12, (unsigned int *)&phwnd, (HWND **)this + 13);
  if ( Window < 0 )
  {
LABEL_14:
    CDUIViewFrame::DestroyFrameWindow(this);
    return (unsigned int)Window;
  }
  GetClientRect(*((HWND *)this + 9), &Rect);
  DirectUI::Element::SetWidth(*v11, Rect.right - Rect.left);
  DirectUI::Element::SetHeight(*v11, Rect.bottom - Rect.top);
  DirectUI::Element::EndDefer(*v11, (unsigned int)phwnd);
  DirectUI::Element::SetVisible(*v11, 1);
  *a5 = (HWND)*((_QWORD *)this + 9);
  return (unsigned int)Window;
}
