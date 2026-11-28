/*
 * XREFs of ?CreateInstance@CSlideshowAdvancedLink@Personalization@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801947D0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CSlideshowAdvancedLink@Personalization@SystemSettings@@QEAA@XZ @ 0x180193D98 (--0CSlideshowAdvancedLink@Personalization@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowAdvancedLink::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::Personalization::CSlideshowAdvancedLink *v4; // rdi
  unsigned int v5; // r14d
  SystemSettings::Personalization::CSlideshowAdvancedLink *v6; // rax
  SystemSettings::Personalization::CSlideshowAdvancedLink *v7; // rsi
  SystemSettings::Personalization::CSlideshowAdvancedLink *v8; // rbx

  v4 = 0LL;
  v5 = -2147024882;
  v6 = (SystemSettings::Personalization::CSlideshowAdvancedLink *)operator new(
                                                                    0xD8uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xD8uLL);
    v4 = SystemSettings::Personalization::CSlideshowAdvancedLink::CSlideshowAdvancedLink(v8);
    v8 = 0LL;
    v7 = v4;
  }
  if ( v8 )
    operator delete(v8);
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v4 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v4 + 12) = a1;
    v5 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::CSlideshowAdvancedLink *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v4)(
           v4,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::Personalization::CSlideshowAdvancedLink *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
