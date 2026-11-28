/*
 * XREFs of ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x18035FD10
 * Callers:
 *     ?Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18035FDD0 (-Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x180363CB8 (-_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::DragLeave(CMergedFldrDropTarget *this)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  void *v4; // rcx

  v1 = (IUnknown **)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    IUnknown_SetSite(*v1, 0LL);
    SafeRelease<IShellView>((__int64 *)v1);
  }
  if ( *((_QWORD *)this + 6) )
  {
    CMergedFldrDropTarget::_DestroyDropEffectFolders(this);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  }
  v4 = (void *)*((_QWORD *)this + 9);
  *((_DWORD *)this + 16) = 0;
  CoTaskMemFree(v4);
  *((_QWORD *)this + 9) = 0LL;
  return 0LL;
}
