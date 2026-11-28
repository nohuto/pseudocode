/*
 * XREFs of ??$Make@VCActivationBuyKeyActivated@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationBuyKeyActivated@DataModel@SystemSettings@@@12@XZ @ 0x1800C3D80
 * Callers:
 *     ?CreateInstance@CActivationBuyKeyActivated@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C7690 (-CreateInstance@CActivationBuyKeyActivated@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEA.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CActivationBuyKeyActivated@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C5288 (--0CActivationBuyKeyActivated@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CActivationBuyKeyActivated,>(__int64 *a1)
{
  SystemSettings::DataModel::CActivationBuyKeyActivated *v2; // rax
  SystemSettings::DataModel::CActivationBuyKeyActivated *v3; // rbx
  __int64 v4; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CActivationBuyKeyActivated *)operator new(
                                                                  0xF8uLL,
                                                                  (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0xF8uLL);
    v4 = SystemSettings::DataModel::CActivationBuyKeyActivated::CActivationBuyKeyActivated(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
