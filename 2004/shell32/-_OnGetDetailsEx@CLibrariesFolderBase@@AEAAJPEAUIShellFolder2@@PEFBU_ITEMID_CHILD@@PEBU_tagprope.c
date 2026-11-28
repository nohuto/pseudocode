/*
 * XREFs of ?_OnGetDetailsEx@CLibrariesFolderBase@@AEAAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180481688
 * Callers:
 *     ?GetDetailsEx@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180340BD0 (-GetDetailsEx@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIAN.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18004A868 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetDetailsEx(
        CLibrariesFolderBase *this,
        struct IShellFolder2 *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _tagpropertykey *a4,
        struct tagVARIANT *a5)
{
  unsigned int v8; // r9d

  if ( (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, _QWORD))(*(_QWORD *)this + 168LL))(this, 0LL)
    && (unsigned int)operator==((__int64)&PKEY_ItemSearchLocationHeaderType, (__int64)a4) )
  {
    a5->vt = v8 + 19;
    a5->lVal = 1;
  }
  else
  {
    return (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)this + 160LL))(
             this,
             a3,
             a4,
             a5);
  }
  return v8;
}
