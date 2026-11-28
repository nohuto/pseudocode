/*
 * XREFs of ?UShortAdd@@YAJGGPEAG@Z @ 0x1801ACCE4
 * Callers:
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801A71BC (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801B4774 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UShortAdd(unsigned __int16 usAugend, unsigned __int16 usAddend, unsigned __int16 *pusResult)
{
  unsigned __int16 v3; // ax

  v3 = usAddend + usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    *pusResult = -1;
  else
    *pusResult = v3;
  return v3 < usAugend ? 0x80070216 : 0;
}
