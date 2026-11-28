/*
 * XREFs of ??$Make@VCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@@12@XZ @ 0x180039FCC
 * Callers:
 *     ?CreateInstance@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800196E0 (-CreateInstance@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@SAJPEBUSettingD.c)
 * Callees:
 *     ??0CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002FB4C (--0CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting,>(
        __int64 a1)
{
  SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *v2; // rax
  SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *)operator new(
                                                                              0xF0uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::CBrailleNotificationTimeoutSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
