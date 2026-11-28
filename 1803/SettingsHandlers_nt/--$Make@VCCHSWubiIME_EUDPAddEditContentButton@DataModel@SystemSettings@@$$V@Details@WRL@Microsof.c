/*
 * XREFs of ??$Make@VCCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@@12@XZ @ 0x180119434
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18012E6CC (-CreateInstance@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@SAJPEBGPEAPEAUISe.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@QEAA@XZ @ 0x180120F3C (--0CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton,>(
        __int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton *)operator new(
                                                                            0x108uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CCHSWubiIME_EUDPAddEditContentButton::CCHSWubiIME_EUDPAddEditContentButton(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
