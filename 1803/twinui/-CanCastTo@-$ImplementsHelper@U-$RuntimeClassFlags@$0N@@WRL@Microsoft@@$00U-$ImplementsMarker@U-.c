/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$00U?$ImplementsMarker@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@WRL@Microsoft@@@Details@23@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@VNil@523@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E0F64
 * Callers:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@@23@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@VNil@Details@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800E1004 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActiva_ea_1800E1004.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18002C630 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4>>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,Microsoft::WRL::Details::Nil>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  const GUID *v5; // rcx
  _QWORD *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // r11
  __int64 result; // rax
  _QWORD *v10; // r8
  __int64 v11; // r11
  const GUID *v12; // rcx
  _QWORD *v13; // r8
  __int64 v14; // r10

  if ( InlineIsEqualGUID(a2, &GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451) )
  {
LABEL_10:
    *v3 = v4;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v2, &GUID_234261a8_9db3_4683_aa42_dc6f51d33847) )
  {
    *v6 = v8;
LABEL_4:
    result = 0LL;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v5, &GUID_b9ec819f_b5a5_41c6_b3b3_dd1b3178bcf2) )
  {
    *v10 = v11 + 8;
    goto LABEL_4;
  }
  result = 2147500034LL;
LABEL_8:
  if ( (_DWORD)result != -2147467262 )
    return result;
  if ( InlineIsEqualGUID(v7, &GUID_cbec102c_e5cf_4a7c_aeaf_636883833d9c) )
    goto LABEL_10;
  if ( InlineIsEqualGUID(v12, &GUID_4226291e_4bf7_4153_9c97_ca3118e17688) )
  {
    *v13 = v14 + 8;
    return 0LL;
  }
  return 2147500034LL;
}
