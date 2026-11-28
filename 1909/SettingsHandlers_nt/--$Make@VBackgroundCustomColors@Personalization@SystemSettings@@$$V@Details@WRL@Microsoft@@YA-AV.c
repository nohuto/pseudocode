/*
 * XREFs of ??$Make@VBackgroundCustomColors@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VBackgroundCustomColors@Personalization@SystemSettings@@@12@XZ @ 0x18014892C
 * Callers:
 *     ?CreateInstance@BackgroundCustomColors@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18014A0A0 (-CreateInstance@BackgroundCustomColors@Personalization@SystemSettings@@SAJPEBUSettingDBItem@Data.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ @ 0x18014924C (--0BackgroundCustomColors@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::BackgroundCustomColors,>(
        __int64 *a1)
{
  SystemSettings::Personalization::BackgroundCustomColors *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::BackgroundCustomColors *)operator new(
                                                                    0x100uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::BackgroundCustomColors::BackgroundCustomColors(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
