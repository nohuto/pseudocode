/*
 * XREFs of ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180051BD0
 * Callers:
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x180060918 (--0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18002921C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBKV-$ComPtr@UIHostedApplication@@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x180051CCC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$vector@IV?$allocator@I@std@@@std@@@std@@PEAX@2@XZ @ 0x180051D14 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@QEAUHWND__@@V-$vector@IV-$allocator@.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@2@XZ @ 0x180051D5C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180051D5C.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180051EF8 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall AppCustomizedMenuMap::AppCustomizedMenuMap(AppCustomizedMenuMap *this)
{
  std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const ,std::unique_ptr<SmartCookie> >> > *v2; // rcx
  std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,std::vector<unsigned int> >> > *v3; // rcx
  std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const ,int>> > *v4; // rcx

  this->_menuPerWindowMap._Myhead = 0LL;
  this->_menuPerWindowMap._Mysize = 0LL;
  this->_menuPerWindowMap._Myhead = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode(&this->_menuPerWindowMap);
  this->_menuSectionCountForWindow._Myhead = 0LL;
  this->_menuSectionCountForWindow._Mysize = 0LL;
  this->_menuSectionCountForWindow._Myhead = (std::_Tree_node<std::pair<HWND__ * const,unsigned int>,void *> *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>>::_Buyheadnode(v2);
  this->_appToolsIdCollection._Myhead = 0LL;
  this->_appToolsIdCollection._Mysize = 0LL;
  this->_appToolsIdCollection._Myhead = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,std::vector<unsigned int>>>>::_Buyheadnode(v3);
  this->_settingsDataLock.m_lock.Ptr = 0LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(&this->_settingsData);
  this->_settingsWatcher._Myptr = 0LL;
  this->_appId._Myres = 7LL;
  this->_appId._Mysize = 0LL;
  this->_appId._Bx._Buf[0] = 0;
  this->_activeToolIdForApp._Myhead = 0LL;
  this->_activeToolIdForApp._Mysize = 0LL;
  this->_activeToolIdForApp._Myhead = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,int>>>::_Buyheadnode(v4);
  this->_globalToolsHandler._Ptr = 0LL;
  this->_globalToolsHandler._Rep = 0LL;
  this->_applicationResolver.ptr_ = 0LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0xBDu,
    "AppCustomizedMenuMap: constructor",
    -2LL);
}
