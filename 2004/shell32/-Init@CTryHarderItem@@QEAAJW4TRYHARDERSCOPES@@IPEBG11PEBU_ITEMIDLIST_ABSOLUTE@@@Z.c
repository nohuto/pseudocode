/*
 * XREFs of ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180510090
 * Callers:
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x180245E44 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18024600C (-Init@CTryHarderItemCustom@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802460E4 (-Init@CTryHarderItemFolderID@@QEAAJAEBU_GUID@@IIW4TRYHARDERSCOPES@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z @ 0x1802461B4 (-Init@CTryHarderItemInternet@@QEAAJW4TRYHARDERSCOPES@@PEBG1@Z.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x1802462E4 (-Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z.c)
 *     CreateTryHarderItem @ 0x180510424 (CreateTryHarderItem.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800883C8 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

HRESULT __fastcall CTryHarderItem::Init(
        __int64 a1,
        int a2,
        int a3,
        const WCHAR *a4,
        const WCHAR *psz,
        const WCHAR *a6,
        struct _ITEMIDLIST_RELATIVE *Src)
{
  HRESULT result; // eax

  *(_DWORD *)(a1 + 24) = a2;
  *(_DWORD *)(a1 + 28) = a3;
  result = SHStrDupW(a4, (LPWSTR *)(a1 + 48));
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, (LPWSTR *)(a1 + 56));
    if ( result >= 0 )
    {
      if ( a6 )
        result = SHStrDupW(a6, (LPWSTR *)(a1 + 64));
      if ( result >= 0 )
      {
        if ( Src )
          return SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)(a1 + 32));
      }
    }
  }
  return result;
}
