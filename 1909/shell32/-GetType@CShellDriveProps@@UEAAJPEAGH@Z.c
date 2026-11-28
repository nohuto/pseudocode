/*
 * XREFs of ?GetType@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180282AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E636C (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 */

__int64 __fastcall CShellDriveProps::GetType(CShellDriveProps *this, unsigned __int16 *a2, UINT a3)
{
  return GetStringProperty(
           *((struct IShellFolder2 **)this + 4),
           *((const struct _ITEMID_CHILD **)this + 5),
           &PKEY_ItemTypeText,
           a2,
           a3);
}
