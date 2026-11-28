/*
 * XREFs of ??$Make@VCKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@@12@XZ @ 0x18004A248
 * Callers:
 *     ?CreateInstance@CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18004C3B0 (-CreateInstance@CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18004AE18 (--0CKeyboardCHTIMECangjieLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CKeyboardCHTIMECangjieLinkSetting,>(
        __int64 a1)
{
  SystemSettings::DataModel::CKeyboardCHTIMECangjieLinkSetting *v2; // rax
  __int64 v3; // rdi

  *(_QWORD *)a1 = 0LL;
  v2 = (SystemSettings::DataModel::CKeyboardCHTIMECangjieLinkSetting *)operator new(
                                                                         0xF8uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CKeyboardCHTIMECangjieLinkSetting::CKeyboardCHTIMECangjieLinkSetting(v2);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 16LL))(
        *(_QWORD *)a1 + 32LL,
        *(_QWORD *)(*(_QWORD *)a1 + 32LL));
    *(_QWORD *)a1 = v3;
  }
  return a1;
}
