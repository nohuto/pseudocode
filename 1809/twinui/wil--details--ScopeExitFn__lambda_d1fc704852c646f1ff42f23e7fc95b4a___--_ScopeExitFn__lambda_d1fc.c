/*
 * XREFs of wil::details::ScopeExitFn__lambda_d1fc704852c646f1ff42f23e7fc95b4a___::_ScopeExitFn__lambda_d1fc704852c646f1ff42f23e7fc95b4a___ @ 0x18016F540
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$3 @ 0x180170FE6 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$3.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000B4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x180171610 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_d1fc704852c646f1ff42f23e7fc95b4a___::_ScopeExitFn__lambda_d1fc704852c646f1ff42f23e7fc95b4a___(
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
