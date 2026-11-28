/*
 * XREFs of ??1?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA@XZ @ 0x1800330B0
 * Callers:
 *     ??_E?$_Task_impl@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180034630 (--_E-$_Task_impl@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@C.c)
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800D7B40 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(
        Concurrency::details::_Task_impl_base *this)
{
  *(_QWORD *)this = &Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::`vftable';
  Concurrency::details::_Task_impl_base::_DeregisterCancellation(this);
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((char *)this + 184);
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
