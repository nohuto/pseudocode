/*
 * XREFs of ?CreateInstance@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180167BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ @ 0x180166FB4 (--0CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *v4; // rbx
  unsigned int v5; // r14d
  SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *v6; // rax
  SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *v7; // rsi
  SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *v8; // rdi

  v4 = 0LL;
  v5 = -2147024882;
  v6 = (SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *)operator new(
                                                                              0xD0uLL,
                                                                              (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xD0uLL);
    v4 = SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::CSlideshowOptimizePhotoSelection(v8);
    v7 = v4;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v4 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v4 + 12) = a1;
    v5 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v4)(
           v4,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowOptimizePhotoSelection *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
