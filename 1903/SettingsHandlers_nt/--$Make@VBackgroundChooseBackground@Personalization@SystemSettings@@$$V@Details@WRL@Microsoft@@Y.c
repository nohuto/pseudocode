/*
 * XREFs of ??$Make@VBackgroundChooseBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundChooseBackground@Personalization@SystemSettings@@@12@XZ @ 0x1801479E4
 * Callers:
 *     ?CreateInstance@BackgroundChooseBackground@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801491C0 (-CreateInstance@BackgroundChooseBackground@Personalization@SystemSettings@@SAJPEBUSettingDBItem@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180148384 (--0BackgroundChooseBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::BackgroundChooseBackground,>(
        __int64 *a1)
{
  SystemSettings::Personalization::BackgroundChooseBackground *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::BackgroundChooseBackground *)operator new(
                                                                        0xF8uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::BackgroundChooseBackground::BackgroundChooseBackground(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
