/*
 * XREFs of ??$Make@VRemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@@12@XZ @ 0x1801BE488
 * Callers:
 *     ?CreateInstance@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x1801BD6E0 (-CreateInstance@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@SAJPEBUSettingDBIt.c)
 * Callees:
 *     ??0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ @ 0x1801C2358 (--0RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023D2E0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler,>(
        __int64 *a1)
{
  SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = (SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler *)operator new(
                                                                           0xE8uLL,
                                                                           (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = SystemSettings::RemoteDesktopHandlers::RemoteDesktopRDPHandler::RemoteDesktopRDPHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 16LL))(*a1, *(_QWORD *)*a1);
    *a1 = v3;
  }
  return a1;
}
