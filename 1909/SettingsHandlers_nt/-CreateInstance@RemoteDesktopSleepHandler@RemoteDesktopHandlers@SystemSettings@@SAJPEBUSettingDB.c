/*
 * XREFs of ?CreateInstance@RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18007E580
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x18007DF14 (--0RemoteDesktopSleepHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  HPOWERNOTIFY *v5; // rbx
  HPOWERNOTIFY *v6; // rax
  __int64 v7; // rdx
  const unsigned __int16 *v8; // r8
  HPOWERNOTIFY *v9; // rdi

  v4 = -2147024882;
  v5 = 0LL;
  v6 = (HPOWERNOTIFY *)operator new(0x100uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v6 )
  {
    v5 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopSleepHandler::RemoteDesktopSleepHandler(v6, v7, v8);
    v9 = v5;
  }
  if ( v9 )
  {
    if ( a1 )
      v5[11] = (HPOWERNOTIFY)*((_QWORD *)a1 + 5);
    v5[12] = a1;
    v4 = (*(__int64 (__fastcall **)(HPOWERNOTIFY *, GUID *, struct SystemSettings::DataModel::ISettingItem **))*v5)(
           v5,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*((void (__fastcall **)(HPOWERNOTIFY *))*v9 + 2))(v9);
  }
  return v4;
}
