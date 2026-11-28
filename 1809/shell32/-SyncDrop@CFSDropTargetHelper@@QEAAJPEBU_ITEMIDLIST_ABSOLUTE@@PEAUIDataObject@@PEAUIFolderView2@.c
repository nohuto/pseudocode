/*
 * XREFs of ?SyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180412F40
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180412140 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180413F20 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 */

__int64 __fastcall CFSDropTargetHelper::SyncDrop(
        IUnknown **this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        IUnknown *punk,
        IUnknown *a4,
        IUnknown *punka,
        IUnknown *a6)
{
  __int64 result; // rax

  IUnknown_Set(this + 8, punk);
  IUnknown_Set(this + 9, a4);
  IUnknown_Set(this + 10, punka);
  IUnknown_Set(this + 11, a6);
  result = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)this);
  if ( (int)result >= 0 )
    return CFSDropTargetHelper::_Drop((CFSDropTargetHelper *)this);
  return result;
}
