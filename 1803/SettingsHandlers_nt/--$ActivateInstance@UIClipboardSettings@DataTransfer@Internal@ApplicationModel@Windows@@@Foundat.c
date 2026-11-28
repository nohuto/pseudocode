/*
 * XREFs of ??$ActivateInstance@UIClipboardSettings@DataTransfer@Internal@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIClipboardSettings@DataTransfer@Internal@ApplicationModel@1@@Z @ 0x18006FEA0
 * Callers:
 *     ?GetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180071210 (-GetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800713C0 (-GetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180071B40 (-SetValue@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180071DD0 (-SetValue@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsApplicable@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072140 (-get_IsApplicable@CClipboardAutoPublishBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800724F0 (-get_IsEnabled@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180072700 (-get_IsSetByGroupPolicy@CCloudClipboardBoolSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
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
    if ( *(_QWORD *)&GUID_af62b1c0_db80_4949_bf1c_233858cf0107.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1
      && *(_QWORD *)GUID_af62b1c0_db80_4949_bf1c_233858cf0107.Data4 == *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4 )
    {
      *a2 = v5;
    }
    else
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
             v5,
             &GUID_af62b1c0_db80_4949_bf1c_233858cf0107,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v3;
}
