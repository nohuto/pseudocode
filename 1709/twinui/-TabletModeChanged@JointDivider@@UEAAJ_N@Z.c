/*
 * XREFs of ?TabletModeChanged@JointDivider@@UEAAJ_N@Z @ 0x180435700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall JointDivider::TabletModeChanged(JointDivider *this, bool tabletMode)
{
  if ( !tabletMode )
    ShowWindow(
      (HWND)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,ITabletModeChrome>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CWRLObjectWithSite,ITabletModeChrome>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChrome>::ITabletModeChrome::IUnknown::__vftable,
      0);
  return 0LL;
}
