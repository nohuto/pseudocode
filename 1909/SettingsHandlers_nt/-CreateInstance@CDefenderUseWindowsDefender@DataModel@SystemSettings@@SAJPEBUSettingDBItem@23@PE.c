/*
 * XREFs of ?CreateInstance@CDefenderUseWindowsDefender@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801BD1F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ??0CDefenderUseWindowsDefender@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BD190 (--0CDefenderUseWindowsDefender@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDefenderUseWindowsDefender::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CDefenderUseWindowsDefender *v4; // rbx
  unsigned int v5; // r14d
  SystemSettings::DataModel::CDefenderUseWindowsDefender *v6; // rax
  SystemSettings::DataModel::CDefenderUseWindowsDefender *v7; // rsi
  SystemSettings::DataModel::CDefenderUseWindowsDefender *v8; // rdi

  v4 = 0LL;
  v5 = -2147024882;
  v6 = (SystemSettings::DataModel::CDefenderUseWindowsDefender *)operator new(
                                                                   0xD8uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xD8uLL);
    v4 = SystemSettings::DataModel::CDefenderUseWindowsDefender::CDefenderUseWindowsDefender(v8);
    v7 = v4;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v4 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v4 + 12) = a1;
    v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CDefenderUseWindowsDefender *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v4)(
           v4,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CDefenderUseWindowsDefender *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
