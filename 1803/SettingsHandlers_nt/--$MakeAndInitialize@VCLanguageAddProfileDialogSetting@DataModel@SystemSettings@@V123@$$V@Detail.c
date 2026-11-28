/*
 * XREFs of ??$MakeAndInitialize@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@Z @ 0x18003F3B0
 * Callers:
 *     ?CreateInstance@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180040E70 (-CreateInstance@CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180018364 (--1-$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WR.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F810 (--0CLanguageAddProfileDialogSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800446B0 (-InternalRelease@-$ComPtr@VCLanguageAddProfileDialogSetting@DataModel@SystemSettings@@@WRL@Micro.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CLanguageAddProfileDialogSetting,SystemSettings::DataModel::CLanguageAddProfileDialogSetting,>(
        _QWORD *a1)
{
  void *v2; // rax
  int v3; // ebx
  _QWORD *v4; // rdi
  void *v6; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp+10h] BYREF
  void *v8; // [rsp+60h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x2F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v2;
  v7 = v2;
  if ( v2 )
  {
    v8 = v2;
    v4 = (_QWORD *)SystemSettings::DataModel::CLanguageAddProfileDialogSetting::CLanguageAddProfileDialogSetting((SystemSettings::DataModel::CLanguageAddProfileDialogSetting *)v2);
    v7 = v4;
    v6 = 0LL;
    v3 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *))(v4[12] + 8LL))(v4 + 12);
      *a1 = v4;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<SystemSettings::DataModel::CLanguageAddProfileDialogSetting>::InternalRelease(&v7);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v6);
  return (unsigned int)v3;
}
