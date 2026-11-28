/*
 * XREFs of wistd::__function::__func__lambda_f3e67fc05275d420515d77cc2797670f__void___cdecl(long_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_____)_::_scalar_deleting_destructor_ @ 0x180034670
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18003314C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 */

__int64 *__fastcall wistd::__function::__func__lambda_f3e67fc05275d420515d77cc2797670f__void___cdecl_long_Windows::Foundation::Collections::IVectorView_Windows::Devices::Enumeration::DeviceInformation_______::_scalar_deleting_destructor_(
        __int64 *a1,
        char a2)
{
  wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>(a1 + 1);
  *a1 = (__int64)&wistd::__function::__base<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
