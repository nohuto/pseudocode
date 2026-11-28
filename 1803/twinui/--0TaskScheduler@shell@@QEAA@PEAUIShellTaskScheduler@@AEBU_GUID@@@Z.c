/*
 * XREFs of ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180009AE0
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x180008DA4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 *     ?CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z @ 0x18020EDE8 (-CreateInstance@TaskScheduler@shell@@SAJAEBU_GUID@@PEAPEAV12@@Z.c)
 *     ?_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z @ 0x18022F73C (-_EnsureMenu@CLauncherTipContextMenu@@AEAAJPEAUtagPOINT@@@Z.c)
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x180230234 (-_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803C9578 (-SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

shell::TaskScheduler *__fastcall shell::TaskScheduler::TaskScheduler(
        shell::TaskScheduler *this,
        struct IShellTaskScheduler *a2,
        const struct _GUID *a3)
{
  __int128 v3; // xmm0

  v3 = (__int128)*a3;
  *((_QWORD *)this + 2) = a2;
  *(_OWORD *)this = v3;
  ((void (__fastcall *)(struct IShellTaskScheduler *))a2->lpVtbl->AddRef)(a2);
  return this;
}
