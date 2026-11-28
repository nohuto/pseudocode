/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18012F698
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18012F628 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_18012F628.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIObjectWithWindow@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18012F738 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIObjectWithWindow@@@De.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r11
  __int64 v8; // rbx
  const _GUID *v9; // rcx
  _QWORD *v10; // r8
  bool *v11; // r9
  const _GUID *v12; // rcx
  const _GUID *v13; // rcx
  void **v14; // r8
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow> *v15; // r11
  const _GUID *v16; // r10

  if ( InlineIsEqualGUID(riid, &GUID_64ed442b_5fa3_40f1_84df_5a024ef24a82) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    v8 = v6 + 8;
    if ( InlineIsEqualGUID(v4, &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc)
      || InlineIsEqualGUID(v9, &GUID_0e0da070_2224_4934_8090_041f7ff223eb) )
    {
      *v10 = v8;
    }
    else if ( InlineIsEqualGUID(v12, &GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11)
           || InlineIsEqualGUID(v13, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    {
      *v14 = v15;
    }
    else
    {
      LODWORD(v11) = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow>::CanCastTo(
                       v15 + 1,
                       v16,
                       v14,
                       v11);
    }
    return (unsigned int)v11;
  }
}
