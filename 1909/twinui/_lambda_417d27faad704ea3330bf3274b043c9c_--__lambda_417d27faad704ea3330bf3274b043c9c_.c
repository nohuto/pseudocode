/*
 * XREFs of _lambda_417d27faad704ea3330bf3274b043c9c_::__lambda_417d27faad704ea3330bf3274b043c9c_ @ 0x18018DBAC
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$3 @ 0x18018FA24 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$3.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007EAA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 */

__int64 __fastcall lambda_417d27faad704ea3330bf3274b043c9c_::__lambda_417d27faad704ea3330bf3274b043c9c_(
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
