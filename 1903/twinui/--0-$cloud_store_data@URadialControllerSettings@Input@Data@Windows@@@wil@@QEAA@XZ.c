/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180051EF8
 * Callers:
 *     ??0AppCustomizedMenuMap@@QEAA@XZ @ 0x180051BD0 (--0AppCustomizedMenuMap@@QEAA@XZ.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18028D5AC (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 *     _lambda_f6fc946f27ca500702f025c367de60cd_::operator() @ 0x18028FF44 (_lambda_f6fc946f27ca500702f025c367de60cd_--operator().c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x180051CCC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *this)
{
  this->defaultActions.actions._Myfirst = 0LL;
  this->defaultActions.actions._Mylast = 0LL;
  this->defaultActions.actions._Myend = 0LL;
  this->defaultActions.defaultActionIndex = -1;
  this->defaultActions.defaultActionId = -1;
  this->defaultActions.triggers.left._Myfirst = 0LL;
  this->defaultActions.triggers.left._Mylast = 0LL;
  this->defaultActions.triggers.left._Myend = 0LL;
  this->defaultActions.triggers.right._Myfirst = 0LL;
  this->defaultActions.triggers.right._Mylast = 0LL;
  this->defaultActions.triggers.right._Myend = 0LL;
  this->defaultActions.triggers.click._Myfirst = 0LL;
  this->defaultActions.triggers.click._Mylast = 0LL;
  this->defaultActions.triggers.click._Myend = 0LL;
  this->appTools._Myhead = 0LL;
  this->appTools._Mysize = 0LL;
  this->appTools._Myhead = (std::_Tree_node<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> >,void *> *)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Buyheadnode((std::_Tree_alloc<0,std::_Tree_base_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>> > *)this);
  this->m_original.m_ptr = 0LL;
  *(_WORD *)&this->m_isDefault = 1;
  this->m_updateAllowed = 1;
}
