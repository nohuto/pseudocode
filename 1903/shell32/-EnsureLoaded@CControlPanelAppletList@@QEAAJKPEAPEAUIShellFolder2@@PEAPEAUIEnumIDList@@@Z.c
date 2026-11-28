/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800E0654
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800E05C4 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x180355C78 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18003E1AC (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800DC748 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800E0738 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1800E0820 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 */

__int64 __fastcall CControlPanelAppletList::EnsureLoaded(
        CControlPanelItemListBase *lParam,
        unsigned int a2,
        struct IShellFolder2 **a3,
        struct IEnumIDList **a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  unsigned int v10; // r14d
  BOOL v11; // eax

  *a3 = 0LL;
  *a4 = 0LL;
  v9 = CControlPanelItemListBase::EnsureLoaded(lParam);
  if ( v9 >= 0 && !*((_QWORD *)lParam + 4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, &Shell32_ControlPanel_LoadApplets_Start);
    v10 = 0;
    while ( v9 >= 0 )
    {
      v11 = CDSA_Base<unsigned long>::Create((HDSA *)lParam + (int)v10++ + 4, 5);
      v9 = !v11 ? 0x8007000E : 0;
      if ( v10 >= 0xC )
      {
        if ( v11 )
        {
          v9 = CPL_EnumObjects(a2, a3, a4);
          if ( !v9 )
          {
            v9 = CControlPanelAppletList::_AddAppletsToCategories((LPARAM)lParam, (IShellFolder *)*a3, *a4, 0);
            if ( v9 < 0 )
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)a3);
              SafeRelease<IItemCollection>((__int64 *)a4);
            }
          }
        }
        break;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, &Shell32_ControlPanel_LoadApplets_Stop);
  }
  return (unsigned int)v9;
}
