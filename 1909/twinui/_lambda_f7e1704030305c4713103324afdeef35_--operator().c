/*
 * XREFs of _lambda_f7e1704030305c4713103324afdeef35_::operator() @ 0x180320A84
 * Callers:
 *     _lambda_f7e1704030305c4713103324afdeef35_::_lambda_invoker_cdecl_ @ 0x18031FE60 (_lambda_f7e1704030305c4713103324afdeef35_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     _lambda_0567833dd07c617561446ff60756e860_::operator() @ 0x1803209C8 (_lambda_0567833dd07c617561446ff60756e860_--operator().c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180323380 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_180323380.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_f7e1704030305c4713103324afdeef35_::operator()(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  __int64 v9; // [rsp+50h] [rbp+8h]

  v9 = *(_QWORD *)(a2 + 8);
  v5 = RoInitialize(1LL);
  if ( v5 >= 0 )
  {
    v7 = lambda_0567833dd07c617561446ff60756e860_::operator()(v4, a2);
    v5 = v7;
    if ( v7 < 0 )
      RoOriginateError((unsigned int)v7, 0LL);
  }
  RoUninitialize(v4, v3, v6);
  *(_DWORD *)(v9 + 208) = v5;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v9);
  return 0LL;
}
