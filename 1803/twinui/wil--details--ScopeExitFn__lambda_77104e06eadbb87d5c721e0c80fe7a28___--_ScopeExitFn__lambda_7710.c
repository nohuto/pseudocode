/*
 * XREFs of wil::details::ScopeExitFn__lambda_77104e06eadbb87d5c721e0c80fe7a28___::_ScopeExitFn__lambda_77104e06eadbb87d5c721e0c80fe7a28___ @ 0x18011C35C
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$3 @ 0x18011D9B4 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$3.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E8230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1800E8230.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x18011DFD4 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_77104e06eadbb87d5c721e0c80fe7a28___::_ScopeExitFn__lambda_77104e06eadbb87d5c721e0c80fe7a28___(
        __int64 a1,
        volatile int *a2)
{
  const unsigned __int16 *StringRawBuffer; // rax
  DesktopAppXActivator *v4; // rcx
  __int64 v5; // rcx

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( (*(_BYTE *)a1 & 0x18) == 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(
                                                    *(HSTRING *)(*(_QWORD *)(a1 + 16) + 112LL),
                                                    0LL);
      DesktopAppXActivator::NotifyLicensingActivationFailure(v4, StringRawBuffer);
    }
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(
      v5,
      a2);
  }
}
