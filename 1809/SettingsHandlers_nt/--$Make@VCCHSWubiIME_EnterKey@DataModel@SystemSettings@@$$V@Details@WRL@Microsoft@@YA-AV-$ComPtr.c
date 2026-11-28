/*
 * XREFs of ??$Make@VCCHSWubiIME_EnterKey@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EnterKey@DataModel@SystemSettings@@@12@XZ @ 0x180125664
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAUISettingItem@23@@Z @ 0x18013BB6C (-CreateInstance@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@SAJPEBGPEBUListOptions@23@PEAPEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_EnterKey@DataModel@SystemSettings@@QEAA@XZ @ 0x18012D530 (--0CCHSWubiIME_EnterKey@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EnterKey,>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_EnterKey *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_EnterKey *)operator new(
                                                            0x130uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_EnterKey::CCHSWubiIME_EnterKey(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
