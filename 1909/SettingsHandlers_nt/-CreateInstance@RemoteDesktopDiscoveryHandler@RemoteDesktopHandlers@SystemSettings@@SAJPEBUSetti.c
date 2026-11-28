/*
 * XREFs of ?CreateInstance@RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18007E110
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18007DDD8 (--0RemoteDesktopDiscoveryHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *v5; // rbx
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *v6; // rax
  __int64 v7; // rdx
  const unsigned __int16 *v8; // r8
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *v9; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *)operator new(
                                                                                 0xF8uLL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler::RemoteDesktopDiscoveryHandler(v6, v7, v8);
    v9 = v5;
  }
  if ( v9 )
  {
    if ( a1 )
      *((_QWORD *)v5 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v5 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::RemoteDesktopHandlers::RemoteDesktopDiscoveryHandler *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v4;
}
