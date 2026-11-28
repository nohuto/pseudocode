/*
 * XREFs of _wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor$0 @ 0x18024B3EB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005148C (--1-$com_ptr_t@UIWebAccount@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@.c)
 */

__int64 __fastcall wil::cloud_store::call_save_Windows::Data::Input::RadialControllerSettingsCache__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 128) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 128) &= ~1u;
    return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 120));
  }
  return result;
}
