/*
 * XREFs of ?CreateInstance@InstalledVoicesDescription@Speech@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180056E00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0InstalledVoicesDescription@Speech@SystemSettings@@QEAA@XZ @ 0x180056B98 (--0InstalledVoicesDescription@Speech@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Speech::InstalledVoicesDescription::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::Speech::InstalledVoicesDescription *v5; // rbx
  SystemSettings::Speech::InstalledVoicesDescription *v6; // rax
  SystemSettings::Speech::InstalledVoicesDescription *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::Speech::InstalledVoicesDescription *)operator new(
                                                               0xD8uLL,
                                                               (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::Speech::InstalledVoicesDescription::InstalledVoicesDescription(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::Speech::InstalledVoicesDescription *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::Speech::InstalledVoicesDescription *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
