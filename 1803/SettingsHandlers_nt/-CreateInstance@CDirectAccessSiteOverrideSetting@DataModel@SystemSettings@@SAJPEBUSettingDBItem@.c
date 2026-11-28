/*
 * XREFs of ?CreateInstance@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800D6940
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D6620 (--0CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *v4; // rdi
  unsigned int v5; // r14d
  SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *v6; // rax
  SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *v7; // rsi
  SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *v8; // rbx

  v4 = 0LL;
  v5 = -2147024882;
  v6 = (SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *)operator new(
                                                                        0xF8uLL,
                                                                        (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  v8 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xF8uLL);
    v4 = SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::CDirectAccessSiteOverrideSetting(v8);
    v8 = 0LL;
    v7 = v4;
  }
  if ( v8 )
    operator delete(v8);
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v4 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v4 + 12) = a1;
    v5 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v4)(
           v4,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
