/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIWeakReferenceSource@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VFtmBase@23@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18014DD68
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFileActivatedEventArgs@Activation@ApplicationModel@Windows@@UIFileActivatedEventArgsWithNeighboringFiles@567@UIFileActivatedEventArgsWithCallerPackageFamilyName@567@U?$CloakedIid@UIServiceProvider@@@23@VCWRLObjectWithGITSite@@VFtmBase@23@VCActivatedEventArgsWithViewIdBase@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18014DFE0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIFil_ea_18014DFE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Activation::IFileActivatedEventArgs,IWeakReferenceSource,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithNeighboringFiles,Windows::ApplicationModel::Activation::IFileActivatedEventArgsWithCallerPackageFamilyName,Microsoft::WRL::CloakedIid<IServiceProvider>,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase,CActivatedEventArgsWithViewIdBase>::FillArrayWithIid(
        __int64 a1,
        unsigned int *a2,
        __int64 a3)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = *a2;
  *(GUID *)(a3 + 16LL * *a2) = GUID_bb2afc33_93b1_42ed_8b26_236dd9c78496;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 1)) = GUID_00000038_0000_0000_c000_000000000046;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 2)) = GUID_433ba1a4_e1e2_48fd_b7fc_b5d6eee65033;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 3)) = GUID_2d60f06b_d25f_4d25_8653_e1c5e1108309;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 4)) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 5)) = GUID_cf651713_cd08_4fd8_b697_a281b6544e2e;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 6)) = GUID_1cf09b9e_9962_4936_80ff_afc8e8ae5c8c;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 7)) = GUID_930cef4b_b829_40fc_88f4_8513e8a64738;
  *(GUID *)(a3 + 16LL * (unsigned int)(v3 + 8)) = GUID_33f288a6_5c2c_4d27_bac7_7536088f1219;
  result = (unsigned int)(v3 + 9);
  *a2 = result;
  return result;
}
