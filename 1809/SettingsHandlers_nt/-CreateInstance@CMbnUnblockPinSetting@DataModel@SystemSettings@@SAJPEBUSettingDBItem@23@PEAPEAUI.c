/*
 * XREFs of ?CreateInstance@CMbnUnblockPinSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E7210
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??0CMbnUnblockPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E6078 (--0CMbnUnblockPinSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CMbnUnblockPinSetting *v5; // rbx
  SystemSettings::DataModel::CMbnUnblockPinSetting *v6; // rax
  SystemSettings::DataModel::CMbnUnblockPinSetting *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CMbnUnblockPinSetting *)operator new(
                                                             0x390uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CMbnUnblockPinSetting::CMbnUnblockPinSetting(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 19) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 20) = a1;
    v4 = (**((__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5 + 8))(
           (__int64)v5 + 64,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v7 + 8) + 16LL))((__int64)v7 + 64);
  }
  return v4;
}
