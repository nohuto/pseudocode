/*
 * XREFs of ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x18030E1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z @ 0x1802C3A80 (-DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z.c)
 *     ?GetDetailsOfFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_SHELLDETAILS@@@Z @ 0x18030E348 (-GetDetailsOfFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_SHELLDETAILS@@@.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x18031091C (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 */

int __fastcall CPublishedItemsFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  struct IPropertyDescriptionList **v4; // r14
  int result; // eax

  v4 = (struct IPropertyDescriptionList **)(this - 80);
  result = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 80));
  if ( result >= 0 )
  {
    if ( a2 )
      return DetailsOfFromDetailsEx((struct IShellFolder2 *)(this & -(__int64)(v4 != 0LL)), a2, a3, a4);
    else
      return GetDetailsOfFromPropertyDescriptionList(*(struct IPropertyDescriptionList **)(this + 152), a3, a4);
  }
  return result;
}
