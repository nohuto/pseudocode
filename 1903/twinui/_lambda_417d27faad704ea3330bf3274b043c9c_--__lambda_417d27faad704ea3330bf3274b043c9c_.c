/*
 * XREFs of _lambda_417d27faad704ea3330bf3274b043c9c_::__lambda_417d27faad704ea3330bf3274b043c9c_ @ 0x18018ED7C
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$3 @ 0x180190C0D (_DesktopAppXActivator--InnerActivate_--_1_--dtor$3.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180191670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180191670.c)
 */

int __fastcall lambda_417d27faad704ea3330bf3274b043c9c_::__lambda_417d27faad704ea3330bf3274b043c9c_(__int64 a1)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase> *v1; // rax

  v1 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase> **)(a1 + 16);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    LODWORD(v1) = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return (int)v1;
}
