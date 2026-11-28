/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UIWeakReferenceSource@@VCWRLObjectWithSite@@UIInputObject@@UIServiceProvider@@UIHostedApplicationEventSink@@UIDataTransferBrokerCallbacks@@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180389440
 * Callers:
 *     ?GetIids@CDataTransferBrokerCallbacks@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180389720 (-GetIids@CDataTransferBrokerCallbacks@@UEAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IWeakReferenceSource,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks>::FillArrayWithIid(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,IWeakReferenceSource,CWRLObjectWithSite,IInputObject,IServiceProvider,IHostedApplicationEventSink,IDataTransferBrokerCallbacks> *this,
        unsigned int *index,
        _GUID *iids)
{
  int v3; // ecx

  v3 = *index;
  iids[*index] = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  iids[v3 + 1] = GUID_00000038_0000_0000_c000_000000000046;
  iids[v3 + 2] = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  iids[v3 + 3] = GUID_68284faa_6a48_11d0_8c78_00c04fd918b4;
  iids[v3 + 4] = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  iids[v3 + 5] = GUID_fa8ed4ba_58b2_488d_83bd_3fde3dce6478;
  iids[v3 + 6] = GUID_1c8fe7d5_8683_4125_a543_c7132fdcc065;
  *index = v3 + 7;
}
