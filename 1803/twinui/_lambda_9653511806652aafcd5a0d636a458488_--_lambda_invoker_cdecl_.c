/*
 * XREFs of _lambda_9653511806652aafcd5a0d636a458488_::_lambda_invoker_cdecl_ @ 0x180299430
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4e4b0a1115846542995a39f0e0b182c2_::operator() @ 0x180299ECC (_lambda_4e4b0a1115846542995a39f0e0b182c2_--operator().c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18029C850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_18029C850.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9653511806652aafcd5a0d636a458488_::_lambda_invoker_cdecl_(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx
  __int64 v5; // r8
  int v6; // eax
  __int64 v8; // [rsp+50h] [rbp+8h]

  v8 = a1[1];
  v4 = RoInitialize(1LL);
  if ( v4 >= 0 )
  {
    v6 = lambda_4e4b0a1115846542995a39f0e0b182c2_::operator()(v3, a1);
    v4 = v6;
    if ( v6 < 0 )
      RoOriginateError((unsigned int)v6, 0LL);
  }
  RoUninitialize(v3, v2, v5);
  *(_DWORD *)(v8 + 208) = v4;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v8);
  return 0LL;
}
