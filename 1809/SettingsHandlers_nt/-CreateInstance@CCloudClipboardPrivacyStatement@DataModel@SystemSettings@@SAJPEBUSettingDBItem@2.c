/*
 * XREFs of ?CreateInstance@CCloudClipboardPrivacyStatement@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800726E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCloudClipboardPrivacyStatement@DataModel@SystemSettings@@QEAA@XZ @ 0x18007157C (--0CCloudClipboardPrivacyStatement@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCloudClipboardPrivacyStatement::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CCloudClipboardPrivacyStatement *v5; // rbx
  SystemSettings::DataModel::CCloudClipboardPrivacyStatement *v6; // rax
  SystemSettings::DataModel::CCloudClipboardPrivacyStatement *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CCloudClipboardPrivacyStatement *)operator new(
                                                                       0xD0uLL,
                                                                       (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CCloudClipboardPrivacyStatement::CCloudClipboardPrivacyStatement(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CCloudClipboardPrivacyStatement *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CCloudClipboardPrivacyStatement *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
