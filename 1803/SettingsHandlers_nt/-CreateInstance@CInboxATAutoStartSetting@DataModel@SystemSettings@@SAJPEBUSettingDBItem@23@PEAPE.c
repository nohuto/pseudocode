/*
 * XREFs of ?CreateInstance@CInboxATAutoStartSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800BD070
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800BC944 (--0CInboxATAutoStartSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CInboxATAutoStartSetting *started; // rdi
  unsigned int v5; // r14d
  SystemSettings::DataModel::CInboxATAutoStartSetting *v6; // rax
  SystemSettings::DataModel::CInboxATAutoStartSetting *v7; // rsi
  SystemSettings::DataModel::CInboxATAutoStartSetting *v8; // rbx

  started = 0LL;
  v5 = -2147024882;
  v6 = (SystemSettings::DataModel::CInboxATAutoStartSetting *)operator new(
                                                                0x100uLL,
                                                                (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x100uLL);
    started = SystemSettings::DataModel::CInboxATAutoStartSetting::CInboxATAutoStartSetting(v8);
    v8 = 0LL;
    v7 = started;
  }
  if ( v8 )
    operator delete(v8);
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)started + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)started + 12) = a1;
    v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CInboxATAutoStartSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))started)(
           started,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartSetting *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
