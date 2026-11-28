/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x180248D28
 * Callers:
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180248970 (-GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18024B2FC (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x180304070 (-v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     GetUrlTargetForItem @ 0x180477B28 (GetUrlTargetForItem.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180482780 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CPropVariant::GetString(CPropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this == 31 )
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  result = &pszStart;
  if ( *((_QWORD *)this + 1) )
    return (const unsigned __int16 *)*((_QWORD *)this + 1);
  return result;
}
