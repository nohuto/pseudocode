/*
 * XREFs of ?CreateInstance@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1800D2AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ @ 0x1800D25DC (--0ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *v5; // rbx
  SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *v6; // rax
  SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *)operator new(
                                                                          0xD0uLL,
                                                                          (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::ShellModeTaskbarTabletModeAutohide(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
