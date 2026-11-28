/*
 * XREFs of _lambda_7e1abe792e05e5c6aab6b6052eb9f70f_::__lambda_7e1abe792e05e5c6aab6b6052eb9f70f_ @ 0x1801D8FA4
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$2 @ 0x1801DA71F (_DesktopAppXActivator--InnerActivate_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802ECA30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802ECA30.c)
 */

int __fastcall lambda_7e1abe792e05e5c6aab6b6052eb9f70f_::__lambda_7e1abe792e05e5c6aab6b6052eb9f70f_(__int64 a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > *v1; // rax

  v1 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > **)(a1 + 8);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    LODWORD(v1) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return (int)v1;
}
