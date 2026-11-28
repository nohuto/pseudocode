/*
 * XREFs of DPA_Destroy @ 0x1804208B0
 * Callers:
 *     ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ @ 0x180166B64 (--1-$CDPA@GV-$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ.c)
 *     ??1?$CDPARelease@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x180166BB0 (--1-$CDPARelease@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 *     ??1CFilterCondition@@AEAA@XZ @ 0x180166CAC (--1CFilterCondition@@AEAA@XZ.c)
 *     ?GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIFolderView2@@PEAUAUTOLISTINIT@@@Z @ 0x180167B48 (-GetAutoListInitOnNonSearchFolderAndView@LaunchExecuteCommandBase@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18016935C (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ??1CImmersiveMonitorManager@@EEAA@XZ @ 0x1802D7A00 (--1CImmersiveMonitorManager@@EEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x180313270 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180335B98 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180420910 (DPA_DestroyCallback.c)
 *     ?Destroy@?$CDPA_Base@UtagRGBQUAD@@V?$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ @ 0x18043B9C8 (-Destroy@-$CDPA_Base@UtagRGBQUAD@@V-$CTContainer_PolicyUnOwned@UtagRGBQUAD@@@@@@QEAAHXZ.c)
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18043BDCC (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180038EC0 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 */

__int64 __fastcall DPA_Destroy(_DPA *pdpa)
{
  unsigned int v1; // ebx
  void **pp; // rdx

  v1 = 0;
  if ( !pdpa )
    return 1LL;
  pp = pdpa->pp;
  if ( pp && (int)CCv6s_HeapFree(pdpa->hheap, pp) < 0 )
    return 0LL;
  LOBYTE(v1) = (int)CCv6s_HeapFree(pdpa->hheap, pdpa) >= 0;
  return v1;
}
