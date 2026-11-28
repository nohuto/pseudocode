/*
 * XREFs of ?CreateInstance@CMagnifierModeDependentText@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x18002BDF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CMagnifierModeDependentText@DataModel@SystemSettings@@QEAA@XZ @ 0x18002BCB0 (--0CMagnifierModeDependentText@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierModeDependentText::CreateInstance(
        PVOID *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *v6; // rax
  RTL_SRWLOCK *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (RTL_SRWLOCK *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::DataModel::CMagnifierModeDependentText::CMagnifierModeDependentText(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      v5[11].Ptr = a1[5];
    v5[12].Ptr = a1;
    v4 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5->Ptr)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 2))(v7);
  }
  return v4;
}
