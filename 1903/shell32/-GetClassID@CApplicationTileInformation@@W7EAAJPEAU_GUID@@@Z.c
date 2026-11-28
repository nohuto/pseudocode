/*
 * XREFs of ?GetClassID@CApplicationTileInformation@@W7EAAJPEAU_GUID@@@Z @ 0x1801222A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationTileInformation::GetClassID(__int64 a1, struct _GUID *a2)
{
  return CFDFolderNotifySourceWrapper::GetClassID((CFDFolderNotifySourceWrapper *)(a1 - 8), a2);
}
