/*
 * XREFs of ?CreateInstance@CSubsidyUnlockSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800DACC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D9CE0 (--0CSubsidyUnlockSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSubsidyUnlockSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CSubsidyUnlockSetting *v5; // rbx
  SystemSettings::DataModel::CSubsidyUnlockSetting *v6; // rax
  SystemSettings::DataModel::CSubsidyUnlockSetting *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CSubsidyUnlockSetting *)operator new(
                                                             0x3C8uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CSubsidyUnlockSetting::CSubsidyUnlockSetting(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 23) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 24) = a1;
    v4 = (**((__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5 + 12))(
           (__int64)v5 + 96,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v7 + 12) + 16LL))((__int64)v7 + 96);
  }
  return v4;
}
