/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180041518
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIApplicationDataPersistence@@UIApplicationPositionPersistence@@UIApplicationWindowSizingPersistence@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180041438 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFt_ea_180041438.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationDataPersistence,IApplicationPositionPersistence,IApplicationWindowSizingPersistence>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _QWORD *v9; // r8
  __int64 v10; // r10

  if ( InlineIsEqualGUID(a2, &GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2) )
    {
      *v6 = v8;
    }
    else if ( InlineIsEqualGUID(v5, &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c) )
    {
      *v9 = v10 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
