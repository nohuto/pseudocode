/*
 * XREFs of ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18018EF9C
 * Callers:
 *     _wil::details::GetTokenInfoWrap__TOKEN_USER_wil::err_exception_policy_0__::_1_::dtor$0 @ 0x18018E40F (_wil--details--GetTokenInfoWrap__TOKEN_USER_wil--err_exception_policy_0__--_1_--dtor$0.c)
 *     _wil::get_token_information_nothrow__TOKEN_USER_0__::_1_::dtor$0 @ 0x18018E892 (_wil--get_token_information_nothrow__TOKEN_USER_0__--_1_--dtor$0.c)
 *     _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$0 @ 0x1801902B6 (_ApplicationIdentityInfo--GetPackagePath_--_1_--dtor$0.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::dtor$0 @ 0x180191369 (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(
        wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > *this)
{
  _TOKEN_USER *value; // rax

  value = this->__ptr_.__value_;
  this->__ptr_.__value_ = 0LL;
  if ( value )
    operator delete(value);
}
