/*
 * XREFs of ??$Make@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@@12@XZ @ 0x180180A34
 * Callers:
 *     ?CreateInstance@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180181BD0 (-CreateInstance@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x180180EC0 (--0CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting,>(
        __int64 *a1)
{
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *)operator new(
                                                                            0x100uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::CCorpDeviceManagementSetting(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
