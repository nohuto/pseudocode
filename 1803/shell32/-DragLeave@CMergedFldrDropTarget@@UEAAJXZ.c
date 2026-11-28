/*
 * XREFs of ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1802C8F40
 * Callers:
 *     ?Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802C8FF0 (-Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800A3EB0 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800AC904 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x1802CCB2C (-_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ.c)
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
    SafeRelease<IShellItemArray>((__int64 *)v1);
  }
  if ( *((_QWORD *)this + 6) )
  {
    CMergedFldrDropTarget::_DestroyDropEffectFolders(this);
    SafeRelease<IDataObject>((CIDLDataObj **)this + 6);
  }
  v4 = (void *)*((_QWORD *)this + 9);
  *((_DWORD *)this + 16) = 0;
  CoTaskMemFree(v4);
  *((_QWORD *)this + 9) = 0LL;
  return 0LL;
}
