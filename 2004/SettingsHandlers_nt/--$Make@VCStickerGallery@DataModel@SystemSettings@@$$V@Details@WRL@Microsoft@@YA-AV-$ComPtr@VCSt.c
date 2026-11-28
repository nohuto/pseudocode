/*
 * XREFs of ??$Make@VCStickerGallery@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStickerGallery@DataModel@SystemSettings@@@12@XZ @ 0x1800C6D10
 * Callers:
 *     ?CreateInstance@CStickerGallery@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800C3DC0 (-CreateInstance@CStickerGallery@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettin.c)
 * Callees:
 *     ??0CStickerGallery@DataModel@SystemSettings@@QEAA@XZ @ 0x1800C4D08 (--0CStickerGallery@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABC0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD **__fastcall Microsoft::WRL::Details::Make<SystemSettings::DataModel::CStickerGallery,>(_QWORD **a1)
{
  RTL_SRWLOCK *v2; // rax
  RTL_SRWLOCK *v3; // rdi

  *a1 = 0LL;
  v2 = (RTL_SRWLOCK *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::DataModel::CStickerGallery::CStickerGallery(v2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**a1 + 16LL))(*a1, **a1);
    *a1 = &v3->Ptr;
  }
  return a1;
}
