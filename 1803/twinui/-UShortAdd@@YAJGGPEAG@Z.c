/*
 * XREFs of ?UShortAdd@@YAJGGPEAG@Z @ 0x1800EAE18
 * Callers:
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1800E4B2C (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1800F2A14 (-HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UShortAdd(unsigned __int16 a1, __int16 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // dx

  v3 = a2 + a1;
  if ( (unsigned __int16)(a2 + a1) < a1 )
    v4 = -1;
  else
    v4 = a2 + a1;
  *a3 = v4;
  return v3 < a1 ? 0x80070216 : 0;
}
