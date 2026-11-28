/*
 * XREFs of ?CreateInstance@CDisplayInfoText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D60F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CDisplayInfoText@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D4DF4 (--0CDisplayInfoText@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayInfoText::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CDisplayInfoText *v5; // rbx
  SystemSettings::DataModel::CDisplayInfoText *v6; // rax
  SystemSettings::DataModel::CDisplayInfoText *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CDisplayInfoText *)operator new(
                                                        0xD0uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CDisplayInfoText::CDisplayInfoText(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CDisplayInfoText *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CDisplayInfoText *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
