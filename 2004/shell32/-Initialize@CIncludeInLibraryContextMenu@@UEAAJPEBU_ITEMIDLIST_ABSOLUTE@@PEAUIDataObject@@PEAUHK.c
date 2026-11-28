/*
 * XREFs of ?Initialize@CIncludeInLibraryContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18002BA70
 * Callers:
 *     <none>
 * Callees:
 *     CanIncludeInLibrary @ 0x18002BACC (CanIncludeInLibrary.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     SHGetItemFromDataObject @ 0x18009CA40 (SHGetItemFromDataObject.c)
 */

HRESULT __fastcall CIncludeInLibraryContextMenu::Initialize(
        CIncludeInLibraryContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  void **v4; // rdi
  HRESULT result; // eax

  v4 = (void **)((char *)this + 24);
  SafeRelease<IShellView>((char *)this + 24);
  result = SHGetItemFromDataObject(a3, DOGIF_ONLY_IF_ONE, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v4);
  if ( result >= 0 )
    return (unsigned int)CanIncludeInLibrary((struct IShellItem *)*v4) == 0 ? 0x80004005 : 0;
  return result;
}
