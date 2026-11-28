/*
 * XREFs of ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x180410FCC
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180411580 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1804148C0 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D3C0 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800533A4 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

CFSDropTargetHelper *__fastcall CFSDropTargetHelper::`scalar deleting destructor'(CFSDropTargetHelper *this)
{
  __int64 v2; // rcx

  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  SafeRelease<IItemCollection>((__int64 *)this + 8);
  SafeRelease<IItemCollection>((__int64 *)this + 11);
  v2 = *((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CoTaskMemFree(*(LPVOID *)this);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)this + 13);
  operator delete(this);
  return this;
}
