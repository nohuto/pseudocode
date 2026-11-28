/*
 * XREFs of ??$Make@VCCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@@12@XZ @ 0x180119CA4
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18012EF80 (-CreateInstance@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ @ 0x180121698 (--0CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *)operator new(
                                                                    0x130uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::CCHSWubiIME_FloatingIconTime(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
