/*
 * XREFs of ?OnInit@CDesktopIconPropSheetPage@@QEAAJPEAUHWND__@@PEAUIPropertyBag@@@Z @ 0x1804D836C
 * Callers:
 *     ?_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x1804E8E94 (-_InitIconDialog@CBackPropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z @ 0x1804D22CC (-ActiveDesktop_CopyState@@YAJPEAUIActiveDesktop@@0@Z.c)
 *     ?LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z @ 0x1804D8030 (-LoadState@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804D876C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804D9114 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x1804E78CC (-GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

__int64 __fastcall CDesktopIconPropSheetPage::OnInit(CDesktopIconPropSheetPage *this, HWND a2, struct IPropertyBag *a3)
{
  struct IActiveDesktop *v6; // rdx
  struct IActiveDesktop *v7; // rcx
  unsigned int State; // ebx

  GetActiveDesktop(&g_pActiveDesk);
  GetActiveDesktop(&g_pActiveDeskAdv);
  ActiveDesktop_CopyState(v7, v6);
  State = CDesktopIconPropSheetPage::LoadState(this, a3);
  if ( g_pActiveDeskAdv )
  {
    *((_DWORD *)this + 1343) = 0;
    CDesktopIconPropSheetPage::_CreateListView(this, a2);
    CDesktopIconPropSheetPage::_OnInitDesktopOptionsUI(this, a2);
  }
  return State;
}
