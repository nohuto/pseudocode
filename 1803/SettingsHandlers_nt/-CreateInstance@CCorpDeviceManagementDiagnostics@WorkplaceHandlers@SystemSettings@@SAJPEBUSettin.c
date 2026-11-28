/*
 * XREFs of ?CreateInstance@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801B4350
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x1801B3EC4 (--0CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *v5; // rbx
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *v6; // rax
  SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *v7; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *)operator new(
                                                                                0xE0uLL,
                                                                                (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::CCorpDeviceManagementDiagnostics(v6);
    v7 = v5;
  }
  if ( v7 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v4;
}
