/*
 * XREFs of ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x180259CC8
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1802912FC (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x180291684 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802946DC (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x180295934 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N_NPEAV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18029A498 (-GetGlobalToolActions@InputGlobalToolHandler@@SAJPEBGW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 * Callees:
 *     ?_Reserve@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@IEAAX_K@Z @ 0x18025817C (-_Reserve@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobal.c)
 */

void __fastcall std::vector<int>::push_back(
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *this,
        InputDialCommon::InputDialMenuGlobalTool *_Val)
{
  InputDialCommon::InputDialMenuGlobalTool *Mylast; // rcx
  InputDialCommon::InputDialMenuGlobalTool *Myfirst; // rax
  __int64 v7; // rdi
  InputDialCommon::InputDialMenuGlobalTool v8; // eax

  Mylast = this->_Mylast;
  if ( _Val < Mylast && this->_Myfirst <= _Val )
  {
    Myfirst = this->_Myfirst;
    v7 = _Val - this->_Myfirst;
    if ( Mylast == this->_Myend )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(this, (unsigned __int64)_Val);
      Myfirst = this->_Myfirst;
      Mylast = this->_Mylast;
    }
    v8 = Myfirst[v7];
  }
  else
  {
    if ( Mylast == this->_Myend )
    {
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Reserve(this, (unsigned __int64)_Val);
      Mylast = this->_Mylast;
    }
    v8 = *_Val;
  }
  *Mylast = v8;
  ++this->_Mylast;
}
