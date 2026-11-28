/*
 * XREFs of ??$Make@VCLunarCalendarLanguageSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLunarCalendarLanguageSetting@DataModel@SystemSettings@@@12@XZ @ 0x180136A90
 * Callers:
 *     ?CreateInstance@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180138810 (-CreateInstance@CLunarCalendarLanguageSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180137C44 (--0CLunarCalendarLanguageSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLunarCalendarLanguageSetting,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v2; // rax
  SystemSettings::DataModel::CLunarCalendarLanguageSetting *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CLunarCalendarLanguageSetting *)operator new(
                                                                     0x150uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x150uLL);
    v4 = SystemSettings::DataModel::CLunarCalendarLanguageSetting::CLunarCalendarLanguageSetting(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v4;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
