/*
 * XREFs of ?CreateInstance@CFirstDayOfWeekSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800E02B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CFirstDayOfWeekSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E3024 (--0CFirstDayOfWeekSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFirstDayOfWeekSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  SystemSettings::DataModel::CFirstDayOfWeekSetting *v5; // rax
  SystemSettings::DataModel::CFirstDayOfWeekSetting *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CFirstDayOfWeekSetting *)operator new(
                                                              0x130uLL,
                                                              (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0x130uLL);
    v7 = SystemSettings::DataModel::CFirstDayOfWeekSetting::CFirstDayOfWeekSetting(v6);
    v8 = v7;
    if ( v7 )
    {
      if ( a1 )
        *(_QWORD *)(v7 + 88) = *((_QWORD *)a1 + 5);
      *(_QWORD *)(v7 + 96) = a1;
      v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct SystemSettings::DataModel::ISettingItem **))v7)(
             v7,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v4;
}
