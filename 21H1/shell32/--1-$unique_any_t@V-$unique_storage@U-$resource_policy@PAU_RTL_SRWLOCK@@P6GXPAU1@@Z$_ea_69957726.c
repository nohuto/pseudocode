/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAU_RTL_SRWLOCK@@P6GXPAU1@@Z$1?ReleaseSRWLockShared@@YGX0@ZU?$integral_constant@I$00@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x69957726
 * Callers:
 *     ?Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z @ 0x698DBAD2 (-Find@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AAEJPBG0QAPAVBannerData@2345@@Z.c)
 *     ??R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ @ 0x699A2F97 (--R_lambda_a110e1d16c41f32bcf9b48c2988819c4_@@QBEJXZ.c)
 *     ?MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x69CEFBD5 (-MarshalObjectToPropertySet@CActivatedEventArgsBase@@QAEJPAUIPropertySet@Collections@Foundation@.c)
 *     ?get_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAPAUIInspectable@@@Z @ 0x69CF0730 (-get_ActivationValueSetReference@CActivatedEventArgsBase@@UAGJPAPAUIInspectable@@@Z.c)
 *     ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0770 (-get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@.c)
 *     ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z @ 0x69CF07C0 (-get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UAGJPAH@Z.c)
 *     ?get_IsForegroundActivation@CActivatedEventArgsBase@@UAGJPAE@Z @ 0x69CF07F0 (-get_IsForegroundActivation@CActivatedEventArgsBase@@UAGJPAE@Z.c)
 *     ?get_IsHolographic@CActivatedEventArgsBase@@UAGJPAE@Z @ 0x69CF0820 (-get_IsHolographic@CActivatedEventArgsBase@@UAGJPAE@Z.c)
 *     ?get_Properties@CActivatedEventArgsWithViewIdBase@@UAGJPAUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x69CF08B0 (-get_Properties@CActivatedEventArgsWithViewIdBase@@UAGJPAUMultiviewActivationProperties@Activati.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x69CF08F0 (-get_SplashScreen@CActivatedEventArgsBase@@UAGJPAPAUISplashScreen@Activation@ApplicationModel@Wi.c)
 *     ?get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z @ 0x69CF0940 (-get_User@CActivatedEventArgsBase@@UAGJPAPAUIUser@System@Windows@@@Z.c)
 *     ?get_UserContext@CActivatedEventArgsBase@@UAGJPA_K@Z @ 0x69CF0A80 (-get_UserContext@CActivatedEventArgsBase@@UAGJPA_K@Z.c)
 *     ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x69CF0AC0 (-get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UAGJPAPAUIActivationViewSwitcher@ViewManage.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__stdcall *)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned int,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  void (__stdcall *v2)(PSRWLOCK); // [esp+4h] [ebp-18h] BYREF
  int v3; // [esp+8h] [ebp-14h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = ReleaseSRWLockShared;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
