/*
 * XREFs of Microsoft::WRL::ComPtr__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_::_ComPtr__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_ @ 0x1800D2C18
 * Callers:
 *     _ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_1_::dtor$6 @ 0x180076ABC (_ViewSizePreferenceHelpers--GetViewValueSetFromSite_--_1_--dtor$6.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_::_ComPtr__ViewSizePreferenceHelpers::GetViewValueSetFromSite_::_47_::LaunchUIContext_(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
