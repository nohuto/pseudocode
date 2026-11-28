/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_484370b527756d00cb68af6cc136cf00_@@@details@wil@@QEAA@XZ @ 0x180170EA0
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$4 @ 0x1800DA392 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180013B60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x180171970 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_484370b527756d00cb68af6cc136cf00_>::~ScopeExitFn<_lambda_484370b527756d00cb68af6cc136cf00_>(
        __int64 a1,
        volatile int *a2)
{
  const unsigned __int16 *StringRawBuffer; // rax
  DesktopAppXActivator *v4; // rcx
  __int64 v5; // rcx

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( (*(_BYTE *)a1 & 0x40) == 0 )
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
