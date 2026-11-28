/*
 * XREFs of ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x1801EDFE4
 * Callers:
 *     EnumShellItemsFromHIDADataObject @ 0x1801F5AA8 (EnumShellItemsFromHIDADataObject.c)
 *     SHCreateLinksEx @ 0x180209800 (SHCreateLinksEx.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18020B6D0 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     HIDA_ILClone @ 0x18024D4F0 (HIDA_ILClone.c)
 *     CDrives_AddPages @ 0x1802855D0 (CDrives_AddPages.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x180287F50 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180412120 (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     <none>
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall IDA_ILClone(const struct _IDA *a1, UINT a2)
{
  if ( a2 >= a1->cidl )
    return 0LL;
  else
    return (struct _ITEMIDLIST_ABSOLUTE *)ILCombine(
                                            (LPCITEMIDLIST)((char *)a1 + a1->aoffset[0]),
                                            (LPCITEMIDLIST)((char *)a1 + *(&a1[1].cidl + a2)));
}
