/*
 * XREFs of ??$Make@VCPCSystemProUpgradeMessage@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPCSystemProUpgradeMessage@DataModel@SystemSettings@@@12@XZ @ 0x1800C4934
 * Callers:
 *     ?CreateInstance@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C8060 (-CreateInstance@CPCSystemProUpgradeMessage@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C5BE4 (--0CPCSystemProUpgradeMessage@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CPCSystemProUpgradeMessage,>(__int64 *a1)
{
  SystemSettings::DataModel::CPCSystemProUpgradeMessage *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CPCSystemProUpgradeMessage *)operator new(
                                                                  0xF0uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CPCSystemProUpgradeMessage::CPCSystemProUpgradeMessage(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
