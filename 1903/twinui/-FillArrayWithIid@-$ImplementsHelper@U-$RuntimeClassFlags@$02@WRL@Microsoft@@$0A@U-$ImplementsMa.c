/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180323164
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180323270 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$R.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>>,IWeakReferenceSource,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::FillArrayWithIid(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow> >,IWeakReferenceSource,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler> > *this,
        unsigned int *index,
        _GUID *iids)
{
  int v3; // ecx

  v3 = *index;
  iids[*index] = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  iids[v3 + 1] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  iids[v3 + 2] = GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783;
  iids[v3 + 3] = GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11;
  iids[v3 + 4] = GUID_0e0da070_2224_4934_8090_041f7ff223eb;
  iids[v3 + 5] = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  iids[v3 + 6] = GUID_376d6176_2a20_460c_8d05_55970e042158;
  iids[v3 + 7] = GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc;
  iids[v3 + 8] = GUID_00000038_0000_0000_c000_000000000046;
  iids[v3 + 9] = GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f;
  iids[v3 + 10] = GUID_45bbaf13_6292_4eb4_928e_ac591163aa57;
  *index = v3 + 11;
}
