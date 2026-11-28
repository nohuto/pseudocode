/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18033181C
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803317AC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$Impleme_ea_1803317AC.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180076190 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  const _GUID *v8; // rcx
  _QWORD *v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // r10
  _QWORD *v12; // r8
  __int64 v13; // r10

  if ( InlineIsEqualGUID(riid, &GUID_09889a65_2f52_482e_b22d_634de1a8cd5a) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v4, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
    {
      *v9 = v11;
    }
    else if ( InlineIsEqualGUID(v8, &GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a) )
    {
      *v12 = v13 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v10;
  }
}
