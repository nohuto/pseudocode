/*
 * XREFs of ?CreateInstance@CNetworkSelectionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180103390
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0CNetworkSelectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18010227C (--0CNetworkSelectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CNetworkSelectionSetting *v5; // rbx
  SystemSettings::DataModel::CNetworkSelectionSetting *v6; // rax
  SystemSettings::DataModel::CNetworkSelectionSetting *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::DataModel::CNetworkSelectionSetting *)operator new(
                                                                0x3D0uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CNetworkSelectionSetting::CNetworkSelectionSetting(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 19) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 20) = a1;
    v4 = (**((__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5 + 8))(
           (__int64)v7 + 64,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v7 + 8) + 16LL))((__int64)v7 + 64);
  }
  return v4;
}
