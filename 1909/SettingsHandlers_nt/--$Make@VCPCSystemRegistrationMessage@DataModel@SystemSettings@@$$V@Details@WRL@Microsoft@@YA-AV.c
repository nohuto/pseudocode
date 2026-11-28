/*
 * XREFs of ??$Make@VCPCSystemRegistrationMessage@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemRegistrationMessage@DataModel@SystemSettings@@@12@XZ @ 0x1800EC794
 * Callers:
 *     ?CreateInstance@CPCSystemRegistrationMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800F01F0 (-CreateInstance@CPCSystemRegistrationMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemRegistrationMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EDAF4 (--0CPCSystemRegistrationMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemRegistrationMessage,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CPCSystemRegistrationMessage *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemRegistrationMessage *)operator new(
                                                                    0xF0uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemRegistrationMessage::CPCSystemRegistrationMessage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
