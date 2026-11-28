/*
 * XREFs of _lambda_77104e06eadbb87d5c721e0c80fe7a28_::__lambda_77104e06eadbb87d5c721e0c80fe7a28_ @ 0x18011C1EC
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$2 @ 0x18011D9A8 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E8230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800E8230.c)
 */

__int64 __fastcall lambda_77104e06eadbb87d5c721e0c80fe7a28_::__lambda_77104e06eadbb87d5c721e0c80fe7a28_(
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
