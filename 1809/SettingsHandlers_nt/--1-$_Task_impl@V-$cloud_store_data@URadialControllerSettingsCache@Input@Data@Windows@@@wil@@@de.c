/*
 * XREFs of ??1?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1801FE45C
 * Callers:
 *     ??_G?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1801FF4E0 (--_G-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@d.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004C8B0 (--1-$com_ptr_t@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@Uerr_exception_policy@wi.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x180118860 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1802044C8 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 */

void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
        Concurrency::details::_Task_impl_base *this)
{
  *(_QWORD *)this = &Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)this + 23);
  std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy((char *)this + 160);
  operator delete(*((void **)this + 20));
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
