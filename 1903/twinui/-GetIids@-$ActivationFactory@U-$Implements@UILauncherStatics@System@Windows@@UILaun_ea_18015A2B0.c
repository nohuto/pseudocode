/*
 * XREFs of ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@UILauncherStatics5@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18015A2B0
 * Callers:
 *     ?GetIids@CBrokeredLauncher@@W7EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CBD70 (-GetIids@CBrokeredLauncher@@W7EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@UILauncherStatics5@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CBD80 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@UILauncherStatics5@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CBD90 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaun_ea_1800CBD90.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@UILauncherStatics5@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CBDA0 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaun_ea_1800CBDA0.c)
 *     ?GetIids@?$ActivationFactory@U?$Implements@UILauncherStatics@System@Windows@@UILauncherStatics3@23@UILauncherStatics4@23@UILauncherStatics5@23@@WRL@Microsoft@@U?$CloakedIid@UILauncherStaticsForUserInternal@Private@System@Windows@@@23@U?$CloakedIid@UILauncherStaticsInternal2@Private@System@Windows@@@23@$0A@@WRL@Microsoft@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CBDB0 (-GetIids@-$ActivationFactory@U-$Implements@UILauncherStatics@System@Windows@@UILaun_ea_1800CBDB0.c)
 *     ?GetIids@CBrokeredLauncher@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1800CBDC0 (-GetIids@CBrokeredLauncher@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::System::ILauncherStatics,Windows::System::ILauncherStatics3,Windows::System::ILauncherStatics4,Windows::System::ILauncherStatics5>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsForUserInternal>,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherStaticsInternal2>,0>::GetIids(
        CBrokeredLauncher *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451;
    v6[2] = GUID_234261a8_9db3_4683_aa42_dc6f51d33847;
    v6[3] = GUID_b9ec819f_b5a5_41c6_b3b3_dd1b3178bcf2;
    v6[4] = GUID_5b24ef84_d895_5fea_9153_1ac49aed9ba9;
    *iidCount = 5;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
