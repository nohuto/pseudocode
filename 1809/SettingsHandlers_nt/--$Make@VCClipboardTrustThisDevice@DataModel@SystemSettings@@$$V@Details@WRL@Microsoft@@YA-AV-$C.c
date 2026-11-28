/*
 * XREFs of ??$Make@VCClipboardTrustThisDevice@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClipboardTrustThisDevice@DataModel@SystemSettings@@@12@XZ @ 0x180070708
 * Callers:
 *     ?CreateInstance@CClipboardTrustThisDevice@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800723F0 (-CreateInstance@CClipboardTrustThisDevice@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CClipboardTrustThisDevice@DataModel@SystemSettings@@QEAA@XZ @ 0x180071278 (--0CClipboardTrustThisDevice@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CClipboardTrustThisDevice,>(__int64 *a1)
{
  SystemSettings::DataModel::CClipboardTrustThisDevice *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CClipboardTrustThisDevice *)operator new(
                                                                 0xE0uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CClipboardTrustThisDevice::CClipboardTrustThisDevice(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
