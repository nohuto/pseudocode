/*
 * XREFs of ?MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18030F680
 * Callers:
 *     <none>
 * Callees:
 *     ?MapColumnToSCIDFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertykey@@@Z @ 0x18030F6CC (-MapColumnToSCIDFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertyk.c)
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ @ 0x18031091C (-_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CPublishedItemsFolder::MapColumnToSCID(
        struct IPropertyDescriptionList **this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 10));
  if ( (int)result >= 0 )
    return MapColumnToSCIDFromPropertyDescriptionList(this[19], a2, a3);
  return result;
}
