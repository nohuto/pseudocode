/*
 * XREFs of SetWindowSubclass @ 0x1800C9E54
 * Callers:
 *     ?_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z @ 0x1800ABDF8 (-_SubclassWindow@CNotifySubclassWndProc@@IEAAHPEAUHWND__@@I@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C9960 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800E9190 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_OnListViewCreate@CAutoComplete@@IEAAXXZ @ 0x1800EA5E0 (-_OnListViewCreate@CAutoComplete@@IEAAXXZ.c)
 *     ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1800ED07C (-_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1801C1290 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801D62E8 (-_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180207954 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x1802B6D4C (-SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802F1850 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802F19C0 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x1802F1B00 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1803300B4 (-_CreateEditWindow@CMVPEditControl@@AEAAJPEAUHWND__@@PEAUtagRECT@@@Z.c)
 *     ?_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z @ 0x18033847C (-_OnInitDialog@CSummaryPage@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18038518C (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x1803A5ED0 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x1803BD884 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?Initialize@CMultiComplete@@UEAAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@@Z @ 0x18047C0C0 (-Initialize@CMultiComplete@@UEAAJPEAUHWND__@@PEAUIClassFactory@@PEAUIMultiCompleteCallback@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall SetWindowSubclass(HWND hWnd, SUBCLASSPROC pfnSubclass, UINT_PTR uIdSubclass, DWORD_PTR dwRefData)
{
  __int64 (__fastcall *v4)(HWND, SUBCLASSPROC, UINT_PTR, DWORD_PTR); // rax

  v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR, DWORD_PTR))qword_1806D5A18;
  if ( qword_1806D5A18 == -1 )
  {
    GetProcFromComCtl32(&qword_1806D5A18, 410LL);
    v4 = (__int64 (__fastcall *)(HWND, SUBCLASSPROC, UINT_PTR, DWORD_PTR))qword_1806D5A18;
  }
  if ( v4 )
    LODWORD(v4) = v4(hWnd, pfnSubclass, uIdSubclass, dwRefData);
  return (int)v4;
}
