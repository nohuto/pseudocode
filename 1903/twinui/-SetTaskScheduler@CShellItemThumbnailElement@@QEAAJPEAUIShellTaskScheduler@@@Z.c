/*
 * XREFs of ?SetTaskScheduler@CShellItemThumbnailElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1804300EC
 * Callers:
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1802AE2FC (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18038C55C (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 * Callees:
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x1800110BC (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GTaskScheduler@shell@@QEAAPEAXI@Z @ 0x18029CDDC (--_GTaskScheduler@shell@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellItemThumbnailElement::SetTaskScheduler(
        CShellItemThumbnailElement *this,
        IShellTaskScheduler *psts)
{
  shell::TaskScheduler *v4; // rax
  unsigned int v5; // ebx
  shell::TaskScheduler *v6; // rax
  shell::TaskScheduler *v7; // rdi
  shell::TaskScheduler *pScheduler; // r8
  shell::TaskScheduler *v9; // rcx

  v4 = (shell::TaskScheduler *)operator new(0x18uLL, &std::nothrow);
  v5 = 0;
  if ( v4 )
  {
    shell::TaskScheduler::TaskScheduler(v4, psts, &TOID_ShellItemThumbnailElement);
    v7 = v6;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    pScheduler = this->_pScheduler;
    if ( pScheduler )
    {
      pScheduler->_pScheduler->RemoveTasks(pScheduler->_pScheduler, &GUID_NULL, (unsigned __int64)pScheduler, 0);
      v9 = this->_pScheduler;
      if ( v9 )
        shell::TaskScheduler::`scalar deleting destructor'(v9);
    }
    this->_pScheduler = v7;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
