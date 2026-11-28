/*
 * XREFs of ??$Make@VCCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180125AEC
 * Callers:
 *     ?CreateInstance@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@23@@Z @ 0x18013BF2C (-CreateInstance@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@SAJPEBGPEAPEAUISettingItem@2.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x18012D83C (--0CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled,>(__int64 *a1)
{
  SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled *v2; // rax
  SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled *v3; // rbx
  __int64 IsEUDPEnabled; // rbx

  *a1 = 0LL;
  v2 = (SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled *)operator new(
                                                                 0x100uLL,
                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x100uLL);
    IsEUDPEnabled = SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled::CCHSWubiIME_IsEUDPEnabled(v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = IsEUDPEnabled;
    v3 = 0LL;
  }
  if ( v3 )
    operator delete(v3);
  return a1;
}
