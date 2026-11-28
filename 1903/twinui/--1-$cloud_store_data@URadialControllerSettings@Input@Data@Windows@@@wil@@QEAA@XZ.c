/*
 * XREFs of ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x18028E714
 * Callers:
 *     _AppCustomizedMenuMap::AppCustomizedMenuMap_::_1_::dtor$3 @ 0x1800DBF77 (_AppCustomizedMenuMap--AppCustomizedMenuMap_--_1_--dtor$3.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$0 @ 0x18028D8DC (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$0.c)
 *     __lambda_5bfda6874bc41b40436779ddb0d98d7b_::operator()_::_1_::dtor$1 @ 0x18028FC94 (__lambda_5bfda6874bc41b40436779ddb0d98d7b_--operator()_--_1_--dtor$1.c)
 *     __lambda_f6fc946f27ca500702f025c367de60cd_::operator()_::_1_::dtor$6 @ 0x18029032B (__lambda_f6fc946f27ca500702f025c367de60cd_--operator()_--_1_--dtor$6.c)
 *     _wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings_::release_data_item_::_1_::dtor$0 @ 0x18029907A (_wil--cloud_store_notification_Windows--Data--Input--RadialControllerSettings_--rel_ea_18029907A.c)
 * Callees:
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18027FCFC (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@@2@0@Z @ 0x180298670 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180298670.c)
 */

void __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *this)
{
  std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > > result; // [rsp+40h] [rbp+8h] BYREF

  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&this->m_original);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::erase(
    &this->appTools,
    &result,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > >)this->appTools._Myhead->_Left,
    (std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const ,std::vector<Windows::Data::Input::RadialControllerTool> > > > >)this->appTools._Myhead);
  operator delete(this->appTools._Myhead);
  Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&this->defaultActions.triggers);
  std::vector<HWND__ *>::_Tidy((std::vector<unsigned short> *)this);
}
