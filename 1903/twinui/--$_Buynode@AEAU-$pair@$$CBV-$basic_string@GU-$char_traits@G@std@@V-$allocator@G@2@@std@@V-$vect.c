/*
 * XREFs of ??$_Buynode@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@AEAU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@1@@Z @ 0x18028A8E0
 * Callers:
 *     ??$_Copy_nodes@U?$integral_constant@_N$0A@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@PEAU21@0U?$integral_constant@_N$0A@@1@@Z @ 0x18028ACE0 (--$_Copy_nodes@U-$integral_constant@_N$0A@@std@@@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$cha.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18014B0EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18028DE08 (--0-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x180294AE4 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_180294AE4.c)
 */

// Hidden C++ exception states: #wind=1
std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *__fastcall std::_Tree_buy<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>::_Buynode<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>> &>(
        std::_Tree_buy<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >> *this,
        std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > *_V0)
{
  std::_Tree_node<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>,void *> *v3; // rbx
  std::vector<Windows::Data::Input::RadialControllerTool> *p_second; // rdx
  std::vector<Windows::Data::Input::RadialControllerTool> *p_currentlyActiveTool; // rcx

  v3 = std::_Tree_buy<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>::_Buynode0((std::_Tree_buy<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>> *)this);
  *(_WORD *)&v3->_Color = 0;
  try
  {
    std::wstring::wstring((std::wstring *)&v3->_Myval, &_V0->first);
    p_second = &_V0->second;
    p_currentlyActiveTool = (std::vector<Windows::Data::Input::RadialControllerTool> *)&v3->_Myval.second.currentlyActiveTool;
  }
  catch ( ... )
  {
    operator delete(v3);
    throw;
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::vector<Windows::Data::Input::RadialControllerTool>(
    p_currentlyActiveTool,
    p_second);
  return v3;
}
