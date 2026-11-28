/*
 * XREFs of ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x180016BA0
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180016C98 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180260F70 (-GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1802625A8 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180263950 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263C90 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263DE0 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180263F00 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18029C898 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x18029F6A4 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1802A1380 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1803792CC (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18037A220 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ @ 0x18001695C (-_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ.c)
 */

HWND __fastcall CPropertyControlBase::GetFont(CPropertyControlBase *this, HFONT a2)
{
  HWND result; // rax
  HWND v4; // rcx

  result = (HWND)*((_QWORD *)this + 28);
  if ( !result )
  {
    v4 = (HWND)*((_QWORD *)this + 13);
    if ( !v4 )
      return CPropertyControlBase::_GetSystemFont((HWND *)this);
    result = (HWND)SendMessageW(v4, 0x31u, 0LL, 0LL);
    if ( !result )
      return CPropertyControlBase::_GetSystemFont((HWND *)this);
  }
  return result;
}
