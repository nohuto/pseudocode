/*
 * XREFs of wil::details::ScopeExitFn__lambda_57d9091e5b6dd8b92642a08b79d908ac___::_ScopeExitFn__lambda_57d9091e5b6dd8b92642a08b79d908ac___ @ 0x1802EF8E8
 * Callers:
 *     __lambda_3f964e3d54f09f2422001350f6661f80_::operator()_::_1_::dtor$0 @ 0x1802EFC8C (__lambda_3f964e3d54f09f2422001350f6661f80_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802F2490 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_1802F2490.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_57d9091e5b6dd8b92642a08b79d908ac___::_ScopeExitFn__lambda_57d9091e5b6dd8b92642a08b79d908ac___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(**(_QWORD **)a1);
  }
  return result;
}
