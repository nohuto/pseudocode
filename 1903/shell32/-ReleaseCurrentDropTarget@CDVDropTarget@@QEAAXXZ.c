/*
 * XREFs of ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x18002EFA0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18002C034 (--1CDefView@@EEAA@XZ.c)
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ @ 0x18002EF4C (-DragLeave@CDVDropTarget@@QEAAJXZ.c)
 *     ?DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801C3AA8 (-DragEnter@CDVDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801C3C04 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDVDropTarget::ReleaseCurrentDropTarget(CDVDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    SafeRelease<IItemCollection>((char *)this + 40);
  }
  SafeRelease<IShellItemArray>((char *)this + 240);
  *((_DWORD *)this + 62) = -1;
}
