/*
 * XREFs of ?GetType@CShellDriveProps@@UEAAJPEAGH@Z @ 0x180283380
 * Callers:
 *     <none>
 * Callees:
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800DE5DC (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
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
