/*
 * XREFs of ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1801C359C
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x1801C37E0 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801D5F18 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x18002719C (-SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z.c)
 */

__int64 __fastcall DataObject_RenameRequiresElevation(struct IDataObject *a1)
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  v1 = 1;
  if ( (int)SHGetAttributesRequiringElevationFromDataObject(0LL, 1, a1, 16, &v3) < 0 || (v3 & 0x10) == 0 )
    return 0;
  return v1;
}
