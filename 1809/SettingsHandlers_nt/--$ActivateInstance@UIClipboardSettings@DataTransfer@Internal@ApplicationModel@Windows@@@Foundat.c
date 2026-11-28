/*
 * XREFs of ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x1800702C8
 * Callers:
 *     ?DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180072940 (-DoGenericAsyncWork@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180072E40 (-GetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180072F50 (-GetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800730A0 (-GetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180073A20 (-SetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180073B50 (-SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ @ 0x180073E04 (-ShouldUserTrustPcBeforeUsingCloundClipboard@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?get_IsApplicable@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800743E0 (-get_IsApplicable@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCloudClipboardAddPhone@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180074580 (-get_IsApplicable@CCloudClipboardAddPhone@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800746E0 (-get_IsApplicable@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCloudClipboardPrivacyStatement@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1800748B0 (-get_IsApplicable@CCloudClipboardPrivacyStatement@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CCloudClipboardSignInDescription@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x180074A00 (-get_IsApplicable@CCloudClipboardSignInDescription@DataModel@SystemSettings@@MEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180074F20 (-get_IsEnabled@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800750C0 (-get_IsSetByGroupPolicy@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075210 (-get_IsSetByGroupPolicy@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Internal::DataTransfer::IClipboardSettings>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v5);
  if ( v3 >= 0 )
  {
    if ( *(_QWORD *)&GUID_315179df_cb7d_44e6_8046_29844cf4d4b3.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_315179df_cb7d_44e6_8046_29844cf4d4b3.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      *a2 = v5;
    }
    else
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
             v5,
             &GUID_315179df_cb7d_44e6_8046_29844cf4d4b3,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
