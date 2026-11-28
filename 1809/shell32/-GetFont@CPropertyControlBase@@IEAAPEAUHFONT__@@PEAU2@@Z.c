/*
 * XREFs of ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x1800109E0
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1800108CC (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 *     ?GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1802B8940 (-GetSize@CDropListControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1802BA120 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     ?v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802BB660 (-v_BaseWindowProc@CHyperlinkPropertyControl@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802BB9F0 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802BBB60 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802BBC90 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x1802F7E90 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 *     ?_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z @ 0x1802FB0C0 (-_OnOuterCreate@CMVPEditControl@@AEAA_JPEAUHWND__@@PEBUtagCREATESTRUCTW@@@Z.c)
 *     ?v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x1802FCFD0 (-v_AdjustWindowRect@CMVPEditControl@@EEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?_EnableTooltip@CPropertyControlBase@@AEAAXXZ @ 0x1803E3DB4 (-_EnableTooltip@CPropertyControlBase@@AEAAXXZ.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E4ED0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ @ 0x180010A2C (-_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ.c)
 */

HFONT __fastcall CPropertyControlBase::GetFont(CPropertyControlBase *this, HFONT a2)
{
  HFONT result; // rax
  HWND v4; // rcx

  result = (HFONT)*((_QWORD *)this + 28);
  if ( !result )
  {
    v4 = (HWND)*((_QWORD *)this + 13);
    if ( v4 )
      result = (HFONT)SendMessageW(v4, 0x31u, 0LL, 0LL);
    if ( !result )
      return CPropertyControlBase::_GetSystemFont(this);
  }
  return result;
}
