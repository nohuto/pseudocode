/*
 * XREFs of _lambda_d1fc704852c646f1ff42f23e7fc95b4a_::__lambda_d1fc704852c646f1ff42f23e7fc95b4a_ @ 0x18016F3CC
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$2 @ 0x180170FDA (_DesktopAppXActivator--InnerActivate_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000B4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

__int64 __fastcall lambda_d1fc704852c646f1ff42f23e7fc95b4a_::__lambda_d1fc704852c646f1ff42f23e7fc95b4a_(
        __int64 a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(
             result,
             a2);
  }
  return result;
}
