/*
 * XREFs of ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18016E948
 * Callers:
 *     _ApplicationIdentityInfo::GetPackagePath_::_1_::dtor$2 @ 0x1800D7234 (_ApplicationIdentityInfo--GetPackagePath_--_1_--dtor$2.c)
 *     _wil::details::GetTokenInfoWrap__TOKEN_USER_wil::err_exception_policy_0__::_1_::dtor$0 @ 0x1800D728F (_wil--details--GetTokenInfoWrap__TOKEN_USER_wil--err_exception_policy_0__--_1_--dtor$0.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::dtor$0 @ 0x18016F47A (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--dtor$0.c)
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
