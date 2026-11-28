/*
 * XREFs of ??$Make@VCBackgroundFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBackgroundFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x1801546A4
 * Callers:
 *     ?_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180155574 (-_GetValue_FolderPicker@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIIn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ @ 0x180154A5C (--0CBackgroundFolderPicker@Personalization@SystemSettings@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::Personalization::CBackgroundFolderPicker,>(
        __int64 *a1)
{
  SystemSettings::Personalization::CBackgroundFolderPicker *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::Personalization::CBackgroundFolderPicker *)operator new(
                                                                     0xF8uLL,
                                                                     (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::Personalization::CBackgroundFolderPicker::CBackgroundFolderPicker(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
