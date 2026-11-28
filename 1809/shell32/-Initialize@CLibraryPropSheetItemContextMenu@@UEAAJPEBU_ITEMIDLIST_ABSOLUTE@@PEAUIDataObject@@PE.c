/*
 * XREFs of ?Initialize@CLibraryPropSheetItemContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1804CE6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180207A90 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::Initialize(
        LPVOID *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  __int64 result; // rax

  result = CContextMenuExtensionImpl::Initialize(this, a2, a3, a4);
  if ( (_DWORD)result == 1 )
    return 2147500037LL;
  return result;
}
