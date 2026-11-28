/*
 * XREFs of ?CreateInstance@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180040E70
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@Z @ 0x18003F3B0 (--$MakeAndInitialize@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@V123@$$V@Detail.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800446B0 (-InternalRelease@-$ComPtr@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@WRL@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLanguageAddProfileDialogSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  int v4; // edi
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageAddProfileDialogSetting>::InternalRelease(&v6);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageAddProfileDialogSetting,SystemSettings::DataModel::CLanguageAddProfileDialogSetting,>(&v6);
  if ( v4 >= 0 )
  {
    if ( a1 )
      *(_QWORD *)(v6 + 184) = *((_QWORD *)a1 + 5);
    *(_QWORD *)(v6 + 192) = a1;
    v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))(v6 + 96))(
           v6 + 96,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
  }
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageAddProfileDialogSetting>::InternalRelease(&v6);
  return (unsigned int)v4;
}
