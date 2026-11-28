/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00UILauncherStatics3@System@Windows@@UILauncherStatics4@56@UILauncherStatics5@56@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180138D20
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@UILauncherStatics5@23@@WRL@Microsoft@@@Details@23@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@VNil@523@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801393D4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$00U-$ImplementsMarker@U-.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x1800333C0 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v6; // rcx
  _QWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  _QWORD *v10; // r8
  __int64 v11; // r10

  if ( InlineIsEqualGUID(a2, &GUID_234261a8_9db3_4683_aa42_dc6f51d33847) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v2, &GUID_b9ec819f_b5a5_41c6_b3b3_dd1b3178bcf2) )
    {
      *v7 = v9;
    }
    else if ( InlineIsEqualGUID(v6, &GUID_5b24ef84_d895_5fea_9153_1ac49aed9ba9) )
    {
      *v10 = v11 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v8;
  }
}
