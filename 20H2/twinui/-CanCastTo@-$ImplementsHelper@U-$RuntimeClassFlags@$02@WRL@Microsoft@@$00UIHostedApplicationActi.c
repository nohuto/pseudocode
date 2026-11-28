/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180131B0C
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180131A98 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_180131A98.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002F090 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIObjectWithWindow@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180131BAC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIObjectWithWindow@@@De.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationActivationManager2,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  __int64 v6; // rbx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  unsigned int v9; // r9d
  const GUID *v10; // rcx
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r11
  __int64 v14; // r10

  if ( InlineIsEqualGUID(a2, &GUID_64ed442b_5fa3_40f1_84df_5a024ef24a82) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    v6 = v4 + 8;
    if ( InlineIsEqualGUID(v2, &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc)
      || InlineIsEqualGUID(v7, &GUID_0e0da070_2224_4934_8090_041f7ff223eb) )
    {
      *v8 = v6;
    }
    else if ( InlineIsEqualGUID(v10, &GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11)
           || InlineIsEqualGUID(v11, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    {
      *v12 = v13;
    }
    else
    {
      return (unsigned int)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectWithWindow>::CanCastTo(
                             v13 + 8,
                             v14);
    }
    return v9;
  }
}
