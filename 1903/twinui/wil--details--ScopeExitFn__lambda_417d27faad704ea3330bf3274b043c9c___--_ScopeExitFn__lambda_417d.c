/*
 * XREFs of wil::details::ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___::_ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___ @ 0x18018EF14
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$4 @ 0x180190C19 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$4.c)
 * Callees:
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1801912A4 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180191670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180191670.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___::_ScopeExitFn__lambda_417d27faad704ea3330bf3274b043c9c___(
        __int64 a1)
{
  const wchar_t *StringRawBuffer; // rax
  DesktopAppXActivator *v3; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase> *v4; // rcx

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    if ( (*(_BYTE *)a1 & 0x18) == 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 16) + 112LL), 0LL);
      DesktopAppXActivator::NotifyLicensingActivationFailure(v3, StringRawBuffer);
    }
  }
  v4 = *(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase> **)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v4);
  }
}
