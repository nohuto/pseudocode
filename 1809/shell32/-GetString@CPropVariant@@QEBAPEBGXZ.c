/*
 * XREFs of ?GetString@CPropVariant@@QEBAPEBGXZ @ 0x180243138
 * Callers:
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180242D80 (-GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802456B0 (-_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z @ 0x1802FDEE0 (-v_SetValue@CPathPropertyControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     GetUrlTargetForItem @ 0x1804766F0 (GetUrlTargetForItem.c)
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180480E90 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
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
