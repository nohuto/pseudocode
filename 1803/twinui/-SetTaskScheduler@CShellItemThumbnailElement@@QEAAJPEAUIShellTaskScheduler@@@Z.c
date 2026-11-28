/*
 * XREFs of ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803C9578
 * Callers:
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x180221ECC (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x180306E58 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180009AE0 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18020EC80 (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellItemThumbnailElement::SetTaskScheduler(
        CShellItemThumbnailElement *this,
        struct IShellTaskScheduler *a2)
{
  shell::TaskScheduler *v4; // rax
  shell::TaskScheduler *v5; // rdi
  __int64 v6; // r8
  shell::TaskScheduler *v7; // rcx

  v4 = (shell::TaskScheduler *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v5 = shell::TaskScheduler::TaskScheduler(v4, a2, &TOID_ShellItemThumbnailElement);
  else
    v5 = 0LL;
  if ( v5 )
  {
    v6 = *((_QWORD *)this + 26);
    if ( v6 )
    {
      (*(void (__fastcall **)(_QWORD, GUID *, __int64, _QWORD))(**(_QWORD **)(v6 + 16) + 32LL))(
        *(_QWORD *)(v6 + 16),
        &GUID_NULL,
        v6,
        0LL);
      v7 = (shell::TaskScheduler *)*((_QWORD *)this + 26);
      if ( v7 )
        shell::TaskScheduler::`scalar deleting destructor'(v7);
    }
    *((_QWORD *)this + 26) = v5;
  }
  return v5 == 0LL ? 0x8007000E : 0;
}
