/*
 * XREFs of ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800706CC
 * Callers:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x180009478 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     ?v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z @ 0x180024CB0 (-v_SetValue@CIconListControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18006F1AC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070604 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180070674 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180070D18 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800780A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x180229BC8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x18022B00C (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA?AUtagSIZE@@XZ @ 0x1802DA060 (-_CalculateTileToWindowAdjustment@COperationStatusService@@AEAA-AUtagSIZE@@XZ.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x180397728 (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1803ACC08 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 *     ?IsHighDPI@@YAHPEAUHWND__@@@Z @ 0x1804ED8AC (-IsHighDPI@@YAHPEAUHWND__@@@Z.c)
 *     ?_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z @ 0x18054B8A0 (-_GetDpiForMonitorFromPoint@ImmersiveContextMenuHelper@@YAIPEAUtagPOINT@@@Z.c)
 *     s_OnDrawItem @ 0x18054C9BC (s_OnDrawItem.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x180070788 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SHComputeDPI(HWND a1, int *a2, int *a3)
{
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( InitOnceExecuteOnce(&s_InitOnce, (PINIT_ONCE_FN)InitializeUserAPIs, 0LL, 0LL)
    && a1
    && (v6 = ((__int64 (__fastcall *)(HWND))s_pfnGetWindowDpiAwarenessContext)(a1),
        (unsigned int)((__int64 (__fastcall *)(__int64, __int64))s_pfnAreDpiAwarenessContextsEqual)(v6, -4LL)) )
  {
    v7 = ((__int64 (__fastcall *)(HWND))s_pfnGetDpiForWindow)(a1);
    v8 = v7;
  }
  else
  {
    ComputeSystemDPI(&v9, &v10);
    v7 = v9;
    v8 = v10;
  }
  if ( a2 )
    *a2 = v7;
  if ( a3 )
    *a3 = v8;
}
