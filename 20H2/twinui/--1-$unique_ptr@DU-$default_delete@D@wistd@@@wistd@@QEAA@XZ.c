/*
 * XREFs of ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x180170EF8
 * Callers:
 *     _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$2 @ 0x1800DA6D4 (_ApplicationIdentityInfo--GetPackagePath_--_1_--dtor$2.c)
 *     _wil::details::GetTokenInfoWrap__TOKEN_USER_wil::err_exception_policy_0__::_1_::dtor$0 @ 0x1800DA72F (_wil--details--GetTokenInfoWrap__TOKEN_USER_wil--err_exception_policy_0__--_1_--dtor$0.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::dtor$0 @ 0x180171A2A (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    operator delete(v1);
}
