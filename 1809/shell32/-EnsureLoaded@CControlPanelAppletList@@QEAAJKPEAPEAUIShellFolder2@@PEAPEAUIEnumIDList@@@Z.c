/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800E78AC
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800E7AE0 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x18034FD7C (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x18004D2AC (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800E75B4 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1800E7A90 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1800E8B08 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 */

__int64 __fastcall CControlPanelAppletList::EnsureLoaded(
        CControlPanelAppletList *this,
        unsigned int a2,
        LPVOID *a3,
        struct IEnumIDList **a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // r14d
  BOOL v12; // eax

  *a3 = 0LL;
  *a4 = 0LL;
  v9 = CControlPanelItemListBase::EnsureLoaded(this);
  if ( v9 >= 0 && !*((_QWORD *)this + 4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, (__int64)&Shell32_ControlPanel_LoadApplets_Start, v10);
    v11 = 0;
    while ( v9 >= 0 )
    {
      v12 = CDSA_Base<unsigned long>::Create((HDSA *)this + (int)v11++ + 4, 5);
      v9 = !v12 ? 0x8007000E : 0;
      if ( v11 >= 0xC )
      {
        if ( v12 )
        {
          v9 = CPL_EnumObjects(a2, a3, a4);
          if ( !v9 )
          {
            v9 = CControlPanelAppletList::_AddAppletsToCategories((LPARAM)this, (IShellFolder *)*a3, *a4, 0);
            if ( v9 < 0 )
            {
              SafeRelease<IUpdatableItemSet>((__int64 *)a3);
              SafeRelease<IShellView>((__int64 *)a4);
            }
          }
        }
        break;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, (__int64)&Shell32_ControlPanel_LoadApplets_Stop, v10);
  }
  return (unsigned int)v9;
}
