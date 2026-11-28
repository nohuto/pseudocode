/*
 * XREFs of ?InternalRelease@?$ComPtr@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800446B0
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@Z @ 0x18003F3B0 (--$MakeAndInitialize@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@V123@$$V@Detail.c)
 *     ??1?$ComPtr@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18004024C (--1-$ComPtr@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateInstance@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180040E70 (-CreateInstance@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageAddProfileDialogSetting>::InternalRelease(
        __int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 96) + 16LL))(v1 + 96);
  }
  return result;
}
