/*
 * XREFs of ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x18017B860
 * Callers:
 *     ?DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z @ 0x18017BA18 (-DoBulkRename@@YAJPEAUIShellItemArray@@PEAUIDataObject@@PEBG@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x18018D5F8 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x1801A6E80 (-SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z.c)
 */

__int64 __fastcall DataObject_RenameRequiresElevation(struct IDataObject *a1)
{
  unsigned int v1; // ebx
  unsigned int *v3; // [rsp+28h] [rbp-10h]
  unsigned int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  v1 = 1;
  if ( (int)SHGetAttributesRequiringElevationFromDataObject(0LL, 1, a1, 0x10u, &v4, v3) < 0 || (v4 & 0x10) == 0 )
    return 0;
  return v1;
}
