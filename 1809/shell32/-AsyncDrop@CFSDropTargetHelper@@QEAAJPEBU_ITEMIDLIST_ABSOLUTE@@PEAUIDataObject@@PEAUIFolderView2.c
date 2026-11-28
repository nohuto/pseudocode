/*
 * XREFs of ?AsyncDrop@CFSDropTargetHelper@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUIFolderView2@@PEAUIShellFolder2@@PEAUIUnknown@@@Z @ 0x180411B3C
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180412140 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180014958 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180094E18 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CFSDropTargetHelper::AsyncDrop(
        struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        struct IDataObject *a3,
        struct IFolderView2 *a4,
        struct IShellFolder2 *a5)
{
  int v8; // ebx

  v8 = SHILClone(Src, this);
  if ( v8 >= 0 )
  {
    v8 = CMarshaledInterface::Marshal(
           (__int64)(this + 13),
           (__int64)&GUID_0000010e_0000_0000_c000_000000000046,
           (__int64)a3,
           1);
    if ( v8 >= 0 )
    {
      v8 = CMarshaledInterface::Marshal(
             (__int64)(this + 15),
             (__int64)&GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             (__int64)a5,
             1);
      if ( v8 >= 0 )
      {
        if ( a4 )
          v8 = CMarshaledInterface::Marshal(
                 (__int64)(this + 14),
                 (__int64)&GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                 (__int64)a4,
                 1);
        if ( v8 >= 0 && !SHCreateThread(CFSDropTargetHelper::s_DoDropThreadProc, this, 0x48u, 0LL) )
          return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v8;
}
