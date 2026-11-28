/*
 * XREFs of ?GetClassID@CFDFolderNotifySourceWrapper@@UEAAJPEAU_GUID@@@Z @ 0x1800A93B0
 * Callers:
 *     ?GetClassID@CApplicationTileInformation@@W7EAAJPEAU_GUID@@@Z @ 0x1800F57D0 (-GetClassID@CApplicationTileInformation@@W7EAAJPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFDFolderNotifySourceWrapper::GetClassID(CFDFolderNotifySourceWrapper *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 2147500033LL;
  *a2 = GUID_NULL;
  return result;
}
