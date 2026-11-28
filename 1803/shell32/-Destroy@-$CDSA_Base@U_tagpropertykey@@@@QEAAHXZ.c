/*
 * XREFs of ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18009E20C
 * Callers:
 *     ??1CImageData@@EEAA@XZ @ 0x180019F20 (--1CImageData@@EEAA@XZ.c)
 *     ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18004E490 (-SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 *     CWindowPropStore_CreateInstance @ 0x18004E9C0 (CWindowPropStore_CreateInstance.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x180188950 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?GetCount@CWindowPropStore@@UEAAJPEAK@Z @ 0x180235EB0 (-GetCount@CWindowPropStore@@UEAAJPEAK@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18023AC88 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 *     ?_OnColumnOrderChanged@CListViewHost@@AEAAXXZ @ 0x1803A4428 (-_OnColumnOrderChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 */

BOOL __fastcall CDSA_Base<_tagpropertykey>::Destroy(struct _DSA **a1)
{
  BOOL result; // eax
  struct _DSA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
