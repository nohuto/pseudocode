/*
 * XREFs of ?CreateInstance@CNetworkSelectionSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1800A3AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CNetworkSelectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800A3840 (--0CNetworkSelectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v5; // rax
  RTL_SRWLOCK *v6; // rax
  RTL_SRWLOCK *v7; // rbx

  v4 = -2147024882;
  v5 = (RTL_SRWLOCK *)operator new(0x3D0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CNetworkSelectionSetting::CNetworkSelectionSetting(v5);
    if ( v6 )
    {
      if ( a1 )
        v6[19].Ptr = a1[5];
      v6[20].Ptr = a1;
      v7 = v6 + 8;
      v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6[8].Ptr)(
             v6 + 8,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 2))(v7);
    }
  }
  return v4;
}
