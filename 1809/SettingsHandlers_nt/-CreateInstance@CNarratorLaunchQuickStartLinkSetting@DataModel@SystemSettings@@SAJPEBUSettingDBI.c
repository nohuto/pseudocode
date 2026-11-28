/*
 * XREFs of ?CreateInstance@CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180031150
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ??0CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180030290 (--0CNarratorLaunchQuickStartLinkSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting *started; // rbx
  unsigned int v5; // r14d
  SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting *v6; // rax
  SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting *v7; // rsi
  SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting *v8; // rdi

  started = 0LL;
  v5 = -2147024882;
  v6 = (SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting *)operator new(
                                                                            0xD8uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xD8uLL);
    started = SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting::CNarratorLaunchQuickStartLinkSetting(v8);
    v7 = started;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)started + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)started + 12) = a1;
    v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))started)(
           started,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorLaunchQuickStartLinkSetting *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
